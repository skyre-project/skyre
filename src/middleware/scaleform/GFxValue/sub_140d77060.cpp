// name: GASIntervalTimer::ClearInterval_FnCall  // src: GUESS (confidence: medium) (ActionScript clearInterval and clearTimeout: takes the first argument as the timer's id)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d77060: if a1->count >= 1, compute a double via callees and conditionally call sub_140d454e0 with (int)value.
#include "types/GASFnCall.h"
struct Val;
extern "C" double GASValue_ToNumber(Val* v, char* env);  // 140d0e090
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" void* GASFnCall_Arg(char* a, unsigned b);  // 140d0c7f0
extern "C" void GFxMovieRoot_ClearIntervalTimer(void* a, int b);  // 140d454e0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d77060(GASFnCall* self /* src: GUESS (medium) */) {
    if (self->NArgs >= 1) {
        char* movieRoot = ((char* (*)(char*))GASEnvironment_GetMovieRoot)((char*)self->Env);
        char* timerArgument = (char*)GASFnCall_Arg((char*)self, 0);
        double timerId = GASValue_ToNumber((Val*)timerArgument, (char*)self->Env);
        unsigned long long bits = *(unsigned long long*)&timerId;
        if ((bits & 0x7FF0000000000000ULL) != 0x7FF0000000000000ULL ||
            (bits & 0xFFFFFFFFFFFFFULL) == 0)
            GFxMovieRoot_ClearIntervalTimer(movieRoot, timerId);
    }
}
