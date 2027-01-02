// name: GFxEditTextCharacter::UpdateVariable  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.773, 2 matched callees agree; declared void GFxEditTextCharacter::UpdateVariable(void))
#include "types/GASStringNode.h"
#include "types/GASGlobalContext.h"
#include "engine_views.h"
#include "types/GASEnvironment.h"
#include "types/GFxEditTextCharacter.h"
#include <intrin.h>
#include "types/Struct_140d9e690.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

// Virtual-dispatch refresh of self+0x138/0x140 with refcounted handle swap.
struct Obj;
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" Struct_140d9e690* GFxTextDocView_GetText(char* self, void* a2);  // 140e4de40
extern "C" char GASEnvironment_SetVariable(void* self, const char*** path, unsigned char* value, long long*, bool doDisplayErrors);  // 140d2e740
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" int sub_140d9e690(GFxEditTextCharacter* self /* src: GUESS (high) */) {
    GASStringNode* state = (GASStringNode*)self->variableName;  // src: GUESS (low)
    unsigned long long savedHandle;  // src: GUESS (low)
    if (state->Size) {
        // Resolve the target through the vtable; a null result skips the refresh.
        state = (GASStringNode*)((unsigned long long (*)(GFxEditTextCharacter*))(*(const GFxEditTextCharacter_vtbl**)self)->GetASEnvironment_1C)(self);
        GASEnvironment* target = (GASEnvironment*)state;  // src: GUESS (low)
        if (state) {
            Struct_140d9e690* slotPtr = GFxTextDocView_GetText((char*)self->textDocView, &savedHandle);  // src: GUESS (low)
            // Low two bits of the slot value are tag bits, masked off before use.
            unsigned long long entry = (unsigned long long)slotPtr->taggedText & 0xFFFFFFFFFFFFFFFCull;  // src: GUESS (low)
            GASStringNode* newHandle = (GASStringNode*)GASStringManager_CreateStringNode_0a130(  // src: GUESS (low)
                (long long)target->StringContext_pContext->StringManager,
                (char*)(entry + 0xC),
                *(unsigned long long*)entry & 0x7FFFFFFFFFFFFFFFull);
            ++newHandle->RefCount;
            // Release the old handle in self+0x140 before storing the new one.
            if ((unsigned char)self->variableValue >= 5)
                GASValue_DropRefs((unsigned char*)&self->variableValue);
            self->variableValue = 5;
            (self->unk148) = newHandle;
            int refCount = newHandle->RefCount;  // src: GUESS (low)
            newHandle->RefCount = refCount;
            if (!refCount)
                GASStringNode_ReleaseNode((Obj*)newHandle);  // src: GUESS (low)
            // Drop the reference on the saved handle; free it when this was the last one.
            if (_InterlockedExchangeAdd((volatile long*)&((unsigned char*)&((CountedObject*)(savedHandle & 0xFFFFFFFFFFFFFFFCull))->refCount)[0], -1) == 1)
                GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(savedHandle & 0xFFFFFFFFFFFFFFFCull));
            return GASEnvironment_SetVariable(target, (const char***)&self->variableName, (unsigned char*)&self->variableValue, 0, true);
        }
    }
    return (char)(unsigned long long)state;
}
