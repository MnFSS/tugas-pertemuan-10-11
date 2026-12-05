peaks = [(450, 0.72), (520, 1.15), (610, 0.72)]
ranked = sorted(peaks, key=lambda row: row[1], reverse=True)
print(ranked)