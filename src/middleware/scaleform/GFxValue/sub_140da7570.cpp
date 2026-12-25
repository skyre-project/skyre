// name: GASRectangleProto::SetEmpty  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 1.000, 2 matched callees agree; declared static void GASRectangleProto::SetEmpty(GASFnCall const &))
// locals: src: GUESS (confidence: medium) (named from their use)
// Checks for type 0x11 (Rectangle); otherwise forwards to sub_140da9780 with a zeroed 32-byte scratch buffer.
#include "types/GASEnvironment.h"
#include "types/GASFnCall.h"
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* self, int id);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(char* a, char* b, unsigned long long, void*);  // 140d0dd80
extern "C" long long GASRectangleObject_SetProperties_a9780(void* a, void* b, void* c);  // 140da9780

extern "C" void sub_140da7570(GASFnCall* fnCall) {
    if (!GASFnCall_CheckThisPtr(fnCall, 0x11)) {
        GASFnCall_ThisPtrError((char*)fnCall, "Rectangle", 0, 0);
        return;
    }
    long long thisObject = (long long)fnCall->ThisPtr;
    unsigned long long emptyRect[4] = {0, 0, 0, 0};
    char* rectangleObject = (char*)(thisObject - 0x20);
    if (!thisObject)
        rectangleObject = nullptr;
    GASEnvironment* environment = fnCall->Env;
    GASRectangleObject_SetProperties_a9780(rectangleObject, environment, emptyRect);
}
