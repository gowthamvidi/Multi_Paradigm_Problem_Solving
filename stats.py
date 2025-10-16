class Stats:
    def __init__(self, data): self.d = data
    def mean(self): return 0.0 if not self.d else sum(self.d)/len(self.d)
    def median(self):
        n=len(self.d)
        if n==0: return 0.0
        s=sorted(self.d); m=n//2
        return float(s[m]) if n%2 else (s[m-1]+s[m])/2.0
    def mode(self):
        if not self.d: return []
        s=sorted(self.d)
        maxf=cur=1; modes=[s[0]]
        for i in range(1,len(s)):
            cur = cur+1 if s[i]==s[i-1] else 1
            if cur>maxf: maxf=cur; modes=[s[i]]
            elif cur==maxf and s[i]!=modes[-1]: modes.append(s[i])
        return modes


if __name__=="__main__":
    data=[1,2,2,3,4,4,5]
    st=Stats(data)
    print(f"Mean: {st.mean():.6f}")
    print(f"Median: {st.median():.6f}")
    print("Mode:", *st.mode())