// name: GetStyleSheetOrInnerObject  // src: GUESS (confidence: low) (type-check id 0x1f, fallback lookup keyed by "StyleSheet" string, tail-calls inner object at this+0x)
// sub_140e53c20: returns StyleSheet-or-object at a1+0x10 (-0x20 adjusted), tail-calling sub_140e34ce0 on the inner object.
#include "types/GASFnCall.h"
extern "C" bool GASFnCall_CheckThisPtr(GASFnCall* obj /* src: GUESS (medium) */, int typeId /* src: GUESS (medium) */);  // 140d0c840
extern "C" void GASFnCall_ThisPtrError(void*, const void*, int, int);  // 140d0dd80
extern "C" long long GFxTextStyleManager_ClearStyles(long long* innerObj /* src: GUESS (low) */);  // 140e34ce0

extern "C" long long sub_140e53c20(GASFnCall* self /* src: GUESS (medium) */) {
    if (!GASFnCall_CheckThisPtr(self, 0x1f))
        return ((long long (*)(char*, char*))GASFnCall_ThisPtrError)((char*)self, "StyleSheet");
    long long inner = (long long)self->ThisPtr;  // src: GUESS (medium) (field at +0x10 holds the inner pointer)
    long long adjusted = inner - 0x20;  // src: GUESS (medium) (inner base after -0x20 adjustment)
    if (!inner)
        adjusted = 0;
    if (adjusted)
        return GFxTextStyleManager_ClearStyles((long long*)(adjusted + 0x68));
    return inner;  // src: GUESS (low)
}
