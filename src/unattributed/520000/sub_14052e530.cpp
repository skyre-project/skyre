// name: TESWaterReflections_CompareByDistance  // src: GUESS (confidence: low) (qsort comparator on float at +4, sole caller is TESWaterReflections::Update, key likely distance)
// sub_14052e530: qsort-style comparator on the float at +4 of each record: -1 if a < b (or unordered), 0 if equal, 1 if a > b.
extern "C" int sub_14052e530(float* recA /* src: GUESS (medium) */, float* recB /* src: GUESS (medium) */) {
    float keyA = recA[1];  // src: GUESS (medium)
    float keyB = recB[1];  // src: GUESS (medium)
    // NaN makes the >= test false, so it returns -1 like a < b
    if (!(keyA >= keyB))
        return -1;
    return keyA > keyB ? 1 : 0;
}
