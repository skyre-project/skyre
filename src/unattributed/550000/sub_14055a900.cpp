// name: InitObjectFields_ctor  // src: GUESS (confidence: low) (zeroes fields at +0xC..+0x68, constructs two embedded sub-objects, returns self; owning class unknow)
// sub_14055a900: init object fields at +0xC..+0x68, construct sub-objects at +0x30/+0x48, call sub_14055abc0.
#include "types/Struct_14055a900.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14055a900_subAt30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14055a900_subAt30 {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14055a900_subAt30) == 0x18, "Struct_14055a900_subAt30 layout");
}

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSSkyShaderTechniques_GetString(char* a);  // 14055abc0
extern "C" char DAT_1420b3e00[];

extern "C" char* sub_14055a900(Struct_14055a900* self /* src: GUESS (medium) */) {
    try {
        *(unsigned long long*)&self->unk0C = 0;
        self->unk14 = 0;
        *(char**)&self->unk18 = g_InitObjectFields_ctor_data;
        self->unk28 = 0;
        Struct_14055a900_subAt30* subAt30 = (Struct_14055a900_subAt30*)&self->unk30[0];  // src: GUESS (medium) first embedded sub-object
        BSTArrayHeapAllocator_ctor(subAt30);
        BSTArrayBase_ctor(&subAt30->count);
        BSTArrayHeapAllocator_ctor(&self->unk48[0]);  // src: GUESS (low)
        BSTArrayBase_ctor(&self->unk58[0]);  // src: GUESS (low)
        self->cloudShape = 0;
        self->cloudShapeClone = 0;
        BSSkyShaderTechniques_GetString((char*)self);  // src: GUESS (low)
    } catch (...) {
        throw;
    }
    return (char*)self;  // src: GUESS (low)
}
