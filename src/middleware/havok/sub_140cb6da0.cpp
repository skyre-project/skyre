// name: hkaNURBS::WithinTolerance  // src: FO4_PDB (order: between 140cb6b40 and 140cb6fe0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 276, here 257)
// locals: src: GUESS (confidence: medium) (named from their use)
// Loop over a6+1 entries comparing helper distance against tolerance; writes result byte to *a1.
struct Q16 {
    unsigned long long lo, hi;
};

extern "C" float* hkaNURBS_CurvePoint_b3070(float* a1, unsigned int a2, int a3, void* a4, char** a5, float a6);  // 140cb3070
extern "C" float hkaNURBS_ControlPoint_Dist(void* a1, float* a2);  // 140cb2350

extern "C" char* sub_140cb6da0(char* a1, unsigned int a2, unsigned int a3, unsigned long long* a4, long long a5, int lastPointIndex /* src: GUESS (medium) */, Q16** samplePoints /* src: GUESS (medium) */, float** parameters /* src: GUESS (medium) */, float** tolerances /* src: GUESS (medium) */) {
    unsigned int copy = a2;
    if (lastPointIndex < 0) {
        *a1 = 1;
        return a1;
    }
    long long i = 0;
    Q16* cursor = *samplePoints;
    float* srcCursor = *tolerances;
    float* parameterValues = *parameters;
    const float eps = 0.001f;
    do {
        Q16 samplePoint = *cursor;
        float curvePoint[4];
        hkaNURBS_CurvePoint_b3070(curvePoint, a2, a3, (void*)a5, (char**)a4, parameterValues[i]);
        if (hkaNURBS_ControlPoint_Dist(&samplePoint, curvePoint) > (*srcCursor + eps)) {
            *a1 = 0;
            return a1;
        }
        a2 = copy;
        ++i;
        ++cursor;
        ++srcCursor;
    } while (i <= lastPointIndex);
    *a1 = 1;
    return a1;
}
