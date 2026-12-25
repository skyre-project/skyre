// name: RotateRecords_0x170  // src: GUESS (confidence: low) (rotates 0x170-byte records via swap helper, returns new first-element position; looks like an STL st)
// sub_140141cb0: rotate-like helper over 0x170-byte records; returns new position after rotation.
extern "C" void std_reverse(long long, long long);  // 140142730

extern "C" long long sub_140141cb0(long long a1, long long a2, long long end /* src: GUESS (medium) */) {
    if (a1 == a2)
        return end;
    if (a2 == end)
        return a1;
    std_reverse(a1, a2);
    std_reverse(a2, end);
    std_reverse(a1, end);
    return a1 + 0x170 * ((end - a2) / 0x170);
}
