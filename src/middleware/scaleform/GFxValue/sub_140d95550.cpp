// name: GFxEditTextCharacter::NotifyChanged  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 2 matched callees agree; declared void GFxEditTextCharacter::NotifyChanged(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d95550: notify-changed pool/record builder; dispatches "onChanged" via pool lookup and unwinds the record stack.
#include "types/GFxEditTextCharacter.h"
#include "types/GFxTaggedValueSlot.h"

namespace {
// Struct_140d95550_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d95550_v15 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d95550_v15) == 0x14, "Struct_140d95550_v15 layout");
}

namespace {
// Struct_140d95550_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d95550_v6 {
    char valueType;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    int intValue;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d95550_v6) == 0xC, "Struct_140d95550_v6 layout");
}

namespace {
// Struct_140d95550_v4_unkF0: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140d95550_v4::unkF0; class not known)
struct Struct_140d95550_v4_unkF0 {
    unsigned char _pad_0[0x4F8];
    char* unk4F8;  // 4F8
    unsigned char _pad_500[0x58];
    char unk558;  // 558
    unsigned char _pad_559[0x7];
};
static_assert(sizeof(Struct_140d95550_v4_unkF0) == 0x560, "Struct_140d95550_v4_unkF0 layout");
}

namespace {
// Struct_140d95550_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d95550_v4 {
    unsigned char _pad_0[0x10];
    void* stackPosition;                        // 10  src: GUESS (low)
    unsigned long long stackPageStart;           // 18  src: GUESS (medium)
    unsigned long long stackPageEnd;           // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    int stackPageCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0xB4];
    Struct_140d95550_v4_unkF0* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d95550_v4) == 0xF8, "Struct_140d95550_v4 layout");
}
struct Obj;
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GFxTaggedValueSlot* GASValue_ctor_0bc90(char* out, char* self);  // 140d0bc90
extern "C" void GASAsBroadcaster_BroadcastMessage(char* self, char* arg, unsigned long long** ref, int n, int idx);  // 140db8f50

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140d95550(GFxEditTextCharacter* self) {
    Struct_140d95550_v4* environment = (Struct_140d95550_v4*)((char* (*)(char*))((const GFxEditTextCharacter_vtbl*)self->__vftable)->GetASEnvironment_1C)((char*)self);
    int count = 1;
    char buffer[56];
    Struct_140d95550_v6* unk10;
    if (environment->globalContext->unk558 == 1) {
        int unk1B0 = self->focusedController;
        if (unk1B0 != -1) {
            *(unsigned long long*)&environment->stackPosition += 0x20;
            unk10 = (Struct_140d95550_v6*)environment->stackPosition;
            if ((unsigned long long)unk10 >= environment->stackPageEnd) {
                GASPagedStack_GASValue_32_PushPage((long long*)&environment->stackPosition);
                unk10 = (Struct_140d95550_v6*)environment->stackPosition;
            }
            unk10->valueType = 4;
            count = 2;
            unk10->intValue = unk1B0;
        }
    }
    GFxTaggedValueSlot* value = GASValue_ctor_0bc90(buffer, (char*)self);
    *(unsigned long long*)&environment->stackPosition += 0x20;
    char* valueSlot = (char*)value;
    unsigned long long stackPosition = (unsigned long long)environment->stackPosition;
    if (stackPosition >= environment->stackPageEnd) {
        GASPagedStack_GASValue_32_PushPage((long long*)&environment->stackPosition);
        stackPosition = (unsigned long long)environment->stackPosition;
    }
    GASValue_ctor_0b700((char*)stackPosition, valueSlot);
    GASValue_dtor(buffer);
    int firstArgBottomIndex = (int)((long long)((unsigned long long)environment->stackPosition - environment->stackPageStart) >> 5) - 0x20 + (environment->stackPageCount << 5);
    Struct_140d95550_v15* constStringNode = (Struct_140d95550_v15*)GASStringManager_CreateConstStringNode(environment->globalContext->unk4F8, "onChanged", 9, 0);
    ++constStringNode->refCount;
    GASAsBroadcaster_BroadcastMessage((char*)environment, (char*)&self->unk98, (unsigned long long**)&constStringNode, count, firstArgBottomIndex);
    if ((constStringNode->refCount)-- == 1)
        GASStringNode_ReleaseNode((Obj*)constStringNode);
    char* result;
    do {
        GASValue_dtor((char*)environment->stackPosition);
        *(unsigned long long*)&environment->stackPosition -= 0x20;
        result = (char*)environment->stackPosition;
        if ((unsigned long long)result < environment->stackPageStart)
            GASPagedStack_GASValue_32_PopPage((long long*)&environment->stackPosition);
        --count;
    } while (count);
    return result;
}
