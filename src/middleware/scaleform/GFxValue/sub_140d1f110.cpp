// name: GASExecutionContext::EnumerateOpCode  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.333, 4 matched callees agree; declared void GASExecutionContext::EnumerateOpCode(int))
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructed: builds a 0x20-stride object-stack entry, dispatches on a2 (0x55 vs other) and calls a vtable slot 0x40 on the resolved object.
#include "types/GASExecutionContext.h"
#include "global_names.h"

namespace {
// Struct_140d1f110_unk00: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d1f110_unk00 {
    unsigned char _pad_0[0x10];
    char* stackTop;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d1f110_v4: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1f110_v4 {
    unsigned char _pad_0[0x10];
    char* stackTop;                        // 10  src: GUESS (medium)
    unsigned long long pageStart;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1f110_v4) == 0x20, "Struct_140d1f110_v4 layout");
}

namespace {
// Struct_140d1f110_v5: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1f110_v5 {
    unsigned char _pad_0[0x10];
    long long stackTop;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    unsigned long long pageEnd;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1f110_v5) == 0x28, "Struct_140d1f110_v5 layout");
}

namespace {
// Struct_140d1f110_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1f110_a1 {
    long long unk00;  // 00
    unsigned char _pad_8[0x30];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_140d1f110_a1) == 0x40, "Struct_140d1f110_a1 layout");
}
struct Obj;
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_DropRefs(unsigned char* self);  // 140d0cd70
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" long long* GASValue_ToStringImpl(char* v, long long* out, long long ctx, int base, char noMeta);  // 140d0ead0
extern "C" unsigned char GASEnvironment_GetVariable(long long ctx, long long* a, char* b, long long c, long long d, long long e, long long f);  // 140d27e80
extern "C" char DAT_141a293e8[];
extern "C" char DAT_141a23598[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d1f110(GASExecutionContext* self, int action /* src: GUESS (low) */) {
    char buffer[40];
    char boolSlot[32];
    char presult[32];
    long long varname;
    void* visitorStorage[3];
    long long enumeratedObject;
    long long unk00, environment;

    GASValue_ctor_0b700(buffer, ((Struct_140d1f110_unk00*)self->environment)->stackTop);
    unk00 = (long long)self->environment;
    GASValue_dtor(((Struct_140d1f110_v4*)unk00)->stackTop);
    *(long long*)&((Struct_140d1f110_v4*)unk00)->stackTop -= 0x20;
    if ((unsigned long long)((Struct_140d1f110_v4*)unk00)->stackTop < ((Struct_140d1f110_v4*)unk00)->pageStart)
        GASPagedStack_GASValue_32_PopPage((long long*)&((Struct_140d1f110_v4*)unk00)->stackTop);
    boolSlot[0] = 0;
    GASValue_DropRefs((unsigned char*)boolSlot);
    environment = (long long)self->environment;
    boolSlot[0] = 1;
    ((Struct_140d1f110_v5*)environment)->stackTop += 0x20;
    if (((Struct_140d1f110_v5*)environment)->stackTop >= ((Struct_140d1f110_v5*)environment)->pageEnd)
        GASPagedStack_GASValue_32_PushPage((long long*)&((Struct_140d1f110_v5*)environment)->stackTop);
    GASValue_ctor_0b700((char*)((Struct_140d1f110_v5*)environment)->stackTop, boolSlot);
    if (action == 0x55) {
        enumeratedObject = GASValue_ToObjectInterface(buffer, (long long)self->environment);
        if (enumeratedObject)
            goto LABEL_12;
    } else {
        GASValue_ToStringImpl(buffer, &varname, (long long)self->environment, -1, 0);
        long long pwithStack = (long long)self->unk38;
        long long envRaw = (long long)self->environment;
        presult[0] = 0;
        if (GASEnvironment_GetVariable(envRaw, &varname, presult, pwithStack, 0, 0, 0)) {
            enumeratedObject = GASValue_ToObjectInterface(presult, (long long)self->environment);
            if (enumeratedObject) {
                GASValue_dtor(presult);
                int* rc = (int*)(varname + 0x10);
                if ((*rc)-- == 1)
                    GASStringNode_ReleaseNode((Obj*)varname);
                goto LABEL_12;
            }
        }
        GASValue_dtor(presult);
        int* rc2 = (int*)(varname + 0x10);
        if ((*rc2)-- == 1)
            GASStringNode_ReleaseNode((Obj*)varname);
    }
    GASValue_dtor(boolSlot);
    GASValue_dtor(buffer);
    return;

LABEL_12: {
    long long environmentPointer = (long long)self->environment;
    visitorStorage[0] = DAT_141a293e8;
    visitorStorage[1] = (void*)environmentPointer;
    visitorStorage[2] = (long long*)self + 8;
    (*(void (**)(void*, void*, void*, int, long long))(*(char**)enumeratedObject + 0x40))(
        (void*)enumeratedObject, (void*)(environmentPointer + 0xF0), visitorStorage, 0xB, 0);
    visitorStorage[0] = GASObjectInterface_MemberVisitor_vftable;
}
    GASValue_dtor(boolSlot);
    GASValue_dtor(buffer);
}
