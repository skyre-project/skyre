// name: GASSelectionCtorFunction::GetControllerMaskByFocusGroup  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.949, 2 matched callees agree; declared void GASSelectionCtorFunction::GetControllerMaskByFocusGroup(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears a state byte, calls helpers to compute an int, stores it as a double into the state record, sets state=3.
#include "types/GASValue.h"
#include "types/GASFnCall.h"
// Opaque_140dc4ef0_v4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dc4ef0_v4;
// Opaque_140dc4ef0_v3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dc4ef0_v3;
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" unsigned long long GASValue_ToUInt32(char* v);  // 140d0eff0
extern "C" void GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" char* GASFnCall_Arg(char* self, int idx);  // 140d0c7f0
extern "C" int GFxMovieRoot_GetControllerMaskByFocusGroup(void* p, int v);  // 140d48170

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140dc4ef0(GASFnCall* fnCall) {
    GASValue* resultValue = fnCall->Result;
    GASValue_DropRefs((unsigned char*)resultValue);
    resultValue->T = 0;
    Opaque_140dc4ef0_v3* bytes = (Opaque_140dc4ef0_v3*)((void* (*)(void*))GASEnvironment_GetMovieRoot)(fnCall->Env);
    int focusGroupIndex;
    if (fnCall->NArgs < 1) {
        focusGroupIndex = 0;
    } else {
        Opaque_140dc4ef0_v4* focusGroupArg = (Opaque_140dc4ef0_v4*)(GASFnCall_Arg((char*)fnCall, 0));
        focusGroupIndex = ((long long (*)(char*, long long))GASValue_ToUInt32)((char*)focusGroupArg, (long long)fnCall->Env);
    }
    int byteMatchMask = GFxMovieRoot_GetControllerMaskByFocusGroup(bytes, focusGroupIndex);
    GASValue* resultValueAgain = fnCall->Result;
    double savedByteMatchMask = byteMatchMask;
    if (resultValueAgain->T >= 5)
        GASValue_DropRefs((unsigned char*)resultValueAgain);
    *(double*)&resultValueAgain->payload = savedByteMatchMask;
    resultValueAgain->T = 3;
    return byteMatchMask;
}
