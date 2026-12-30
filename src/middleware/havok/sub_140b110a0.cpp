// name: hkbHandIkControlsModifier::isValid  // src: LE_MAP (?isValid@hkbHandIkControlsModifier@@UBE_NAAVhkStringPtr@@@Z, matched by vtable slot 0xa of hkbHandIkControlsModifier)
// locals: src: GUESS (confidence: medium) (named from their use)
// Validates up to 4 hand indices (TLS scratch buffer), reports errors via sub_140aa77f0, returns success.
#include "types/hkMemoryRouter.h"
#include "types/hkbHandIkControlsModifier.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b110a0_data: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b110a0_data {
    unsigned char _pad_0[0x60];
    int handIndex;  // 60  src: GUESS (medium)
};
}

namespace {
// Struct_140b110a0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b110a0_v8 {
    unsigned char _pad_0[0x80];
    unsigned char unk80[0x8];  // 80  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b110a0_v8) == 0x88, "Struct_140b110a0_v8 layout");
}

namespace {
// Struct_140b110a0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b110a0_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140b110a0_Value) == 0x28, "Struct_140b110a0_Value layout");
}

namespace {
// Struct_140b110a0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b110a0_v15 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140b110a0_v15) == 0x30, "Struct_140b110a0_v15 layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1419e4880[];
extern "C" char DAT_1419e4890[];
extern "C" char DAT_1419e48b8[];
extern "C" void* hkLifoAllocator_allocateFromNewSlab(void* self, int n0);  // 140aa31a0
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" void* hkStringPtr_ctor_a77f0(void* self, void* a);  // 140aa77f0
extern "C" void hkLifoAllocator_slowBlockFree(void* a, void* b, unsigned int c);  // 140aa3430

struct Opaque_140b110a0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" char sub_140b110a0(hkbHandIkControlsModifier* self, Opaque_140b110a0_a2* character) {
    char result;
    Struct_140b110a0_v8* current;
    if (self->hands.size > 4) {
        hkStringPtr_ctor_a77f0(character, str_TooManyHands);
        return 0;
    }
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    current = (Struct_140b110a0_v8*)Value->stack.cur;
    char* unk80 = (char*)&current->unk80;
    if (Value->stack.slabSize < 0x80 || (unsigned long long)unk80 > (unsigned long long)Value->stack.end)
        current = (Struct_140b110a0_v8*)hkLifoAllocator_allocateFromNewSlab(Value, 0x80);
    else
        Value->stack.cur = unk80;
    hkString_memSet((char*)current, 0, (char*)4);
    unsigned int handCount = 0;
    if (self->hands.size <= 0) {
        result = 1;
    } else {
        long long offset = 0;
        for (;;) {
            long long handIndex = ((Struct_140b110a0_data*)((char*)self->hands.data + offset))->handIndex;
            if (((char*)current)[handIndex]) {
                hkStringPtr_ctor_a77f0(character, str_EachHandMustHaveAUniqueIndex);
                result = 0;
                goto L13;
            }
            ((char*)current)[handIndex] = 1;
            if (((Struct_140b110a0_data*)((char*)self->hands.data + offset))->handIndex >= 4) {
                hkStringPtr_ctor_a77f0(character, str_InvalidHandIndex);
                result = 0;
                goto L13;
            }
            handCount = handCount + 1;
            offset += 0x70;
            if ((int)handCount >= self->hands.size) {
                result = 1;
                break;
            }
        }
    }
L13: {
    hkMemoryRouter* memoryRouter = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    if (memoryRouter->stack.slabSize < 0x80 || (char*)&current->unk80 != (char*)memoryRouter->stack.cur || (char*)memoryRouter->stack.firstNonLifoEnd == (char*)current) {
        hkLifoAllocator_slowBlockFree(memoryRouter, current, 0x80);
        return result;
    } else {
        memoryRouter->stack.cur = current;
        return result;
    }
}
}
