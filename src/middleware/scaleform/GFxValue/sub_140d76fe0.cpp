// name: GASIntervalTimer::ClearInterval  // src: SCALEFORM_SDK (similar code, object vote 1.000; declared void GASIntervalTimer::ClearInterval(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d76fe0: if count>=1, fetch helpers, compute double, call sub_140d454e0(int) unless it is NaN.
#include "types/GASFnCall.h"
struct Val;
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" char* GASFnCall_Arg(char* a, int b);  // 140d0c7f0
extern "C" void GFxMovieRoot_ClearIntervalTimer(char* a, int b);  // 140d454e0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d76fe0(GASFnCall* fnCall) {
    if (fnCall->NArgs >= 1) {
        char* movieRoot = ((char* (*)(char*))GASEnvironment_GetMovieRoot)((char*)fnCall->Env);
        char* timerArgument = GASFnCall_Arg((char*)fnCall, 0);
        double timerId = GASValue_ToNumber((Val*)timerArgument, (char*)fnCall->Env);
        unsigned long long bits = *(unsigned long long*)&timerId;
        if ((bits & 0x7FF0000000000000ULL) != 0x7FF0000000000000ULL || (bits & 0xFFFFFFFFFFFFFULL) == 0)
            GFxMovieRoot_ClearIntervalTimer(movieRoot, timerId);
    }
}
