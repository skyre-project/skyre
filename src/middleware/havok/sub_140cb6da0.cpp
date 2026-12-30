// name: hkaNURBS::WithinTolerance  // src: FO4_PDB (order: between 140cb6b40 and 140cb6fe0; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 276, here 257)
// locals: src: GUESS (confidence: medium) (named from their use)
// Loop over a6+1 entries comparing helper distance against tolerance; writes result byte to *a1.
struct Q16 {
    unsigned long long lo, hi;
};

extern "C" float* hkaNURBS_CurvePoint_b3070(float* result, unsigned int lastPoint, int degree, void* knots, char** controlPoints, float parameter);  // 140cb3070
extern "C" float hkaNURBS_ControlPoint_Dist(void* a1, float* a2);  // 140cb2350

extern "C" char* sub_140cb6da0(char* okOut /* src: GUESS (low) */, unsigned int lastPt /* src: GUESS (low) */, unsigned int degree /* src: GUESS (medium) */, unsigned long long* controlPoints /* src: GUESS (medium) */, long long knots /* src: GUESS (medium) */, int lastPointIndex /* src: GUESS (medium) */, Q16** samplePoints /* src: GUESS (medium) */, float** parameters /* src: GUESS (medium) */, float** tolerances /* src: GUESS (medium) */) {
    unsigned int copy = lastPt;
    if (lastPointIndex < 0) {
        *okOut = 1;
        return okOut;
    }
    long long i = 0;
    Q16* cursor = *samplePoints;
    float* srcCursor = *tolerances;
    float* parameterValues = *parameters;
    const float eps = 0.001f;
    do {
        Q16 samplePoint = *cursor;
        float curvePoint[4];
        hkaNURBS_CurvePoint_b3070(curvePoint, lastPt, degree, (void*)knots, (char**)controlPoints, parameterValues[i]);
        if (hkaNURBS_ControlPoint_Dist(&samplePoint, curvePoint) > (*srcCursor + eps)) {
            *okOut = 0;
            return okOut;
        }
        lastPt = copy;
        ++i;
        ++cursor;
        ++srcCursor;
    } while (i <= lastPointIndex);
    *okOut = 1;
    return okOut;
}
