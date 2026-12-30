// name: GASExecutionContext::InstanceOfOpCode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.802, 4 matched callees agree; declared void GASExecutionContext::InstanceOfOpCode(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d2b000: conditional node release, virtual-dispatch check, stack-pointer rebalance; returns tagged slot.
#include "types/GASExecutionContext.h"
#include "types/Struct_140d2b000.h"
#include "types/GASEnvironment.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_140d2b000_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2b000_a {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0xC];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2b000_a) == 0x28, "Struct_140d2b000_a layout");
}

namespace {
// Struct_140d2b000_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d2b000_b {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140d2b000_b) == 0x14, "Struct_140d2b000_b layout");
}

namespace {
// Struct_140d2b000_st: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2b000_st {
    unsigned char _pad_0[0x10];
    void* stackTop;                        // 10  src: GUESS (medium)
    unsigned long long stackPageStart;           // 18  src: GUESS (medium)
    unsigned long long unk20;           // 20
    long long prevPageTop;                    // 28  src: GUESS (medium)
    unsigned char _pad_30[0xC0];
    void* unkF0;  // F0
};
static_assert(sizeof(Struct_140d2b000_st) == 0xF8, "Struct_140d2b000_st layout");
}

extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, long long ctx);  // 140d0df40
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0

namespace {
struct Tmp {
    long long a;
    Struct_140d2b000_b* b;
    unsigned char flags;
    unsigned char pad[7];
    unsigned char v24[0x28];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Struct_140d2b000* sub_140d2b000(GASExecutionContext* self) {
    Struct_140d2b000_st* unk00 = (Struct_140d2b000_st*)self->environment;
    char* unk10 = (char*)unk00->stackTop;
    char* unk28 = unk10 - 0x20;
    if ((unsigned long long)unk10 <= unk00->stackPageStart)
        unk28 = (char*)(unk00->prevPageTop);
    unsigned char unk08 = 0;
    if (*unk10 == 8 || *unk10 == 0xB) {
        Tmp t;
        GASValue_ToFunction(unk10, &t.a, (long long)unk00);
        if (t.a) {
            char* testedObject = (char*)GASValue_ToObjectInterface(unk28, (long long)self->environment);
            if (testedObject) {
                GASEnvironment* environment = (GASEnvironment*)self->environment;
                t.v24[0] = 0;
                char* obj = (char*)((Struct_140d2b000_a*)t.a)->objectInterface;
                if ((*(unsigned char (**)(void*, void*, void*, void*))(*(char**)obj + 0x58))(
                        obj,
                        &environment->StringContext_pContext,
                        (char*)(*(int64_t*)&environment->StringContext_pContext) + 0x278,
                        t.v24)) {
                    long long constructorObject = GASValue_ToObject((char*)t.v24, (long long*)self->environment);
                    unk08 = (*(unsigned char (**)(void*, long long, long long, char))(*(char**)testedObject + 0x90))(
                        testedObject, (long long)self->environment, constructorObject, 1);
                }
                GASValue_dtor((char*)t.v24);
            }
        }
        if ((t.flags & 2) == 0) {
            if (t.a) {
                unsigned int c = ((Struct_140d2b000_a*)t.a)->refCount;
                if (c & 0x3ffffff) {
                    ((Struct_140d2b000_a*)t.a)->refCount = c - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)t.a);
                }
            }
        }
        t.a = 0;
        if ((t.flags & 1) == 0) {
            if (t.b) {
                unsigned int c = t.b->unk10;
                if (c & 0x3ffffff) {
                    t.b->unk10 = c - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)t.b);
                }
            }
        }
    }
    GASEnvironment* st = (GASEnvironment*)self->environment;
    char* stackTop = (char*)(*(void**)&st->Stack);
    if ((unsigned long long)(stackTop - 0x40) >= (unsigned long long)st->Stack_pPageStart) {
        GASValue_dtor(stackTop);
        *(long long*)&st->Stack -= 0x20;
        GASValue_dtor((char*)(*(void**)&st->Stack));
        *(long long*)&st->Stack -= 0x20;
    } else {
        int edi = 2;
        do {
            GASValue_dtor((char*)(*(void**)&st->Stack));
            *(long long*)&st->Stack -= 0x20;
            if ((unsigned long long)(*(void**)&st->Stack) < (unsigned long long)st->Stack_pPageStart)
                GASPagedStack_GASValue_32_PopPage((long long*)&st->Stack);
            --edi;
        } while (edi);
    }
    GASEnvironment* st2 = (GASEnvironment*)self->environment;
    *(long long*)&st2->Stack += 0x20;
    Struct_140d2b000* result = (Struct_140d2b000*)(*(void**)&st2->Stack);
    if ((unsigned long long)result >= (unsigned long long)(*(void**)&st2->Stack_pPageEnd)) {
        GASPagedStack_GASValue_32_PushPage((long long*)&st2->Stack);
        result = (Struct_140d2b000*)(*(void**)&st2->Stack);
    }
    result->unk00 = 2;
    result->unk08 = unk08;
    return result;
}
