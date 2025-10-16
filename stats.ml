let data = [1;2;2;3;4;4;5]


let mean xs =
match xs with [] -> 0.0 | _ -> float_of_int (List.fold_left ( + ) 0 xs) /. float_of_int (List.length xs)


let median xs =
let n = List.length xs in
if n = 0 then 0.0 else
let s = List.sort compare xs in
if n mod 2 = 1 then float_of_int (List.nth s (n/2))
else (float_of_int (List.nth s (n/2-1)) +. float_of_int (List.nth s (n/2))) /. 2.0


let modes xs =
let s = List.sort compare xs in
let rec scan lst cur_val cur_c max_c acc = match lst with
| [] -> let acc = if cur_c = max_c then cur_val::acc else if cur_c > max_c then [cur_val] else acc in (List.rev acc)
| y::ys ->
if y = cur_val then scan ys cur_val (cur_c+1) max_c acc
else
let acc', max_c' =
if cur_c = max_c then (cur_val::acc, max_c)
else if cur_c > max_c then ([cur_val], cur_c)
else (acc, max_c)
in
scan ys y 1 max_c' acc'
in
match s with [] -> [] | z::zs -> scan zs z 1 1 []


let () =
Printf.printf "Mean: %.6f
" (mean data);
Printf.printf "Median: %.6f
" (median data);
print_string "Mode: ";
modes data |> List.iteri (fun i x -> if i>0 then print_char ' '; print_int x); print_newline ()