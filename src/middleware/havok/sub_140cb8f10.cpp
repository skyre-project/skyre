// name: hkaCGSolver<float>::Solve  // src: LE_MAP (?Solve@?$hkaCGSolver@M@@SA?AVhkBool@@ABV?$hkaSparseLSQMatrix@M@@AAV?$hkaMatrix@M@@ABV4@HM@Z, grow rv6 G1)
// locals: src: GUESS (confidence: medium) (named from their use)
// Column-wise linear solver over matrix a3 and right-hand side matrix a4.
extern "C" unsigned int hkaMatrix_float_Height(void* a);  // 140cb89a0
extern "C" void hkaMatrix_float_ctor_b84c0(char* a, unsigned int b, int c);  // 140cb84c0
extern "C" unsigned int hkaMatrix_float_Width(void* a);  // 140cb9300
extern "C" char* hkaMatrix_float_call_b8860(void* a, char* b, char* c);  // 140cb8860
extern "C" char* hkaMatrix_float_call_b8850(char* a, char* b);  // 140cb8850
extern "C" float hkaMatrix_float_call_b8890(void* a, char* b, char* c);  // 140cb8890
extern "C" char* hkaCGSolver_float_SolveOneColumn(char* converged, void* a2, char* a3, char* a4, int maxSteps, float tolerance);  // 140cb90d0
extern "C" long long hkaMatrix_float_dtor(char* matBuf);  // 140cb8650

struct Opaque_140cb8f10_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cb8f10_a3;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cb8f10_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char* sub_140cb8f10(char* resultOut /* src: GUESS (low) */, Opaque_140cb8f10_a2* initial /* src: GUESS (medium) */, Opaque_140cb8f10_a3* rowsMat /* src: GUESS (low) */, Opaque_140cb8f10_a4* rightSide /* src: GUESS (medium) */, int maxSteps /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    char buffer[8];
    char solutionColumn[24];
    char rightColumn[24];

    unsigned int rows3 = hkaMatrix_float_Height(rowsMat);
    hkaMatrix_float_ctor_b84c0(solutionColumn, rows3, 1);
    unsigned int rows4 = hkaMatrix_float_Height(rightSide);
    hkaMatrix_float_ctor_b84c0(rightColumn, rows4, 1);

    int col = 0;
    if ((int)hkaMatrix_float_Width(rowsMat) > 0) {
        while (true) {
            for (int i = 0; i < (int)hkaMatrix_float_Height(rowsMat); ++i) {
                int* src3 = (int*)hkaMatrix_float_call_b8860(rowsMat, (char*)(long long)i, (char*)(long long)col);
                *(int*)hkaMatrix_float_call_b8850(solutionColumn, (char*)(long long)i) = *src3;
                float val4 = hkaMatrix_float_call_b8890(rightSide, (char*)(long long)i, (char*)(long long)col);
                *(float*)hkaMatrix_float_call_b8850(rightColumn, (char*)(long long)i) = val4;
            }
            if (!*hkaCGSolver_float_SolveOneColumn(buffer, initial, solutionColumn, rightColumn, maxSteps, value)) {
                *resultOut = 0;
                hkaMatrix_float_dtor(rightColumn);
                hkaMatrix_float_dtor(solutionColumn);
                return resultOut;
            }
            for (int j = 0; j < (int)hkaMatrix_float_Height(rowsMat); ++j) {
                int* src = (int*)hkaMatrix_float_call_b8850(solutionColumn, (char*)(long long)j);
                int* dst = (int*)hkaMatrix_float_call_b8860(rowsMat, (char*)(long long)j, (char*)(long long)col);
                *dst = *src;
            }
            if (++col >= (int)hkaMatrix_float_Width(rowsMat)) {
                break;
            }
        }
    }
    *resultOut = 1;
    hkaMatrix_float_dtor(rightColumn);
    hkaMatrix_float_dtor(solutionColumn);
    return resultOut;
}
