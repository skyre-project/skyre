// name: BSPlatform_LookupWithFallback  // src: GUESS (confidence: low) (calls the same lookup on obj+0x10, retries on obj+0x28 when the first result is null)
// sub_140a6b480: try sub_140a76ee0 at a1+0x10, fall back to a1+0x28 if it returns null.
extern "C" long long FindEntryByName_76ee0(long long ctx /* src: GUESS (low) */, long long key /* src: GUESS (low) */);  // 140a76ee0

extern "C" long long sub_140a6b480(long long obj /* src: GUESS (medium) */, long long ctx /* src: GUESS (low) */) {
    long long found = FindEntryByName_76ee0(ctx, obj + 0x10);  // src: GUESS (high)
    // Second key is only tried when the first lookup misses.
    if (!found)
        return FindEntryByName_76ee0(ctx, obj + 0x28);
    return found;  // src: GUESS (low)
}
