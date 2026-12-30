// name: GASExecutionContext::CastObjectOpCode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.757, 5 matched callees agree; declared void GASExecutionContext::CastObjectOpCode(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d1dfd0: pops/clears a 0x20-byte-stride stack of refcounted entries and rebuilds the top slot.
#include "types/GASExecutionContext.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d1dfd0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d1dfd0_p {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1dfd0_p) == 0x28, "Struct_140d1dfd0_p layout");
}

namespace {
// Struct_140d1dfd0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1dfd0_v13 {
    unsigned char _pad_0[0x10];
    unsigned int frameRefCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1dfd0_v13) == 0x14, "Struct_140d1dfd0_v13 layout");
}

namespace {
// Struct_140d1dfd0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d1dfd0_v5 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140d1dfd0_v5) == 0x14, "Struct_140d1dfd0_v5 layout");
}

namespace {
// Struct_140d1dfd0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1dfd0_v15 {
    unsigned char _pad_0[0x10];
    void* stackTop;                        // 10  src: GUESS (medium)
    unsigned long long stackPageStart;           // 18  src: GUESS (medium)
    unsigned long long stackPageEnd;           // 20  src: GUESS (low)
    void* prevPageTop;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0xC0];
    long long stringContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1dfd0_v15) == 0xF8, "Struct_140d1dfd0_v15 layout");
}
extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GASPagedStack_GASValue_32_PushPage(long long* p);  // 140cf6b80
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" char GASValue_SetAsObjectInterface(char* self, char* a2);  // 140d0d810
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, long long ctx);  // 140d0df40
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d1dfd0(GASExecutionContext* self) {
    Struct_140d1dfd0_v15* environment = (Struct_140d1dfd0_v15*)self->environment;
    unsigned long long unk10 = (unsigned long long)environment->stackTop;
    char* unk28 = (char*)(unk10 - 0x20);
    if (unk10 <= environment->stackPageStart)
        unk28 = (char*)environment->prevPageTop;
    char buffer[48];
    char scratch[32];
    struct Out {
        long long p;
        Struct_140d1dfd0_v13* q;
        unsigned char f;
    } s;
    buffer[0] = 1;
    if (*unk28 == 8 || *unk28 == 0xB) {
        GASValue_ToFunction(unk28, (long long*)&s, (long long)environment);
        Struct_140d1dfd0_v5* object = (Struct_140d1dfd0_v5*)s.p;
        if (object) {
            long long targetIface = GASValue_ToObjectInterface((char*)unk10, (long long)self->environment);
            object = (Struct_140d1dfd0_v5*)s.p;
            if (targetIface) {
                GASEnvironment* unk00 = (GASEnvironment*)self->environment;
                scratch[0] = 0;
                if ((*(unsigned char (**)(void*, long long, long long, char*))(((Struct_140d1dfd0_p*)s.p)->objectInterface + 0x58))(
                        (char*)(s.p + 0x20), (long long)&*(long long*)&unk00->StringContext_pContext, (long long)(*(int64_t*)&unk00->StringContext_pContext) + 0x278, scratch)) {
                    long long targetObject = GASValue_ToObject(scratch, (long long*)self->environment);
                    if ((*(unsigned char (**)(void*, long long, long long, unsigned char))(*(char**)targetIface + 0x90))(
                            (void*)targetIface, (long long)self->environment, targetObject, 1)) {
                        GASValue_SetAsObjectInterface(buffer, (char*)targetIface);
                    }
                }
                GASValue_dtor(scratch);
                object = (Struct_140d1dfd0_v5*)s.p;
            }
        }
        if ((s.f & 2) == 0) {
            if (object) {
                unsigned int refCount = object->refCount;
                if ((refCount & 0x3FFFFFF) != 0) {
                    object->refCount = refCount - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)object);
                }
            }
        }
        s.p = 0;
        if ((s.f & 1) == 0) {
            Struct_140d1dfd0_v13* closureFrame = s.q;
            if (closureFrame) {
                unsigned int frameRefCount = closureFrame->frameRefCount;
                if ((frameRefCount & 0x3FFFFFF) != 0) {
                    closureFrame->frameRefCount = frameRefCount - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)closureFrame);
                }
            }
        }
    }
    GASEnvironment* envState = (GASEnvironment*)self->environment;
    char* topSlot = (char*)(*(void**)&envState->Stack);
    if ((unsigned long long)(topSlot - 0x40) >= (unsigned long long)envState->Stack_pPageStart) {
        GASValue_dtor(topSlot);
        *(long long*)&envState->Stack -= 0x20;
        GASValue_dtor((char*)(*(void**)&envState->Stack));
        *(long long*)&envState->Stack -= 0x20;
    } else {
        int remaining = 2;
        do {
            GASValue_dtor((char*)(*(void**)&envState->Stack));
            *(long long*)&envState->Stack -= 0x20;
            if ((unsigned long long)(*(void**)&envState->Stack) < (unsigned long long)envState->Stack_pPageStart)
                GASPagedStack_GASValue_32_PopPage((long long*)&envState->Stack);
            --remaining;
        } while (remaining);
    }
    GASEnvironment* currentEnvironment = (GASEnvironment*)self->environment;
    *(long long*)&currentEnvironment->Stack += 0x20;
    unsigned long long pushSlot = (unsigned long long)(*(void**)&currentEnvironment->Stack);
    if (pushSlot >= (unsigned long long)(*(void**)&currentEnvironment->Stack_pPageEnd)) {
        GASPagedStack_GASValue_32_PushPage((long long*)&currentEnvironment->Stack);
        pushSlot = (unsigned long long)(*(void**)&currentEnvironment->Stack);
    }
    GASValue_ctor_0b700((char*)pushSlot, buffer);
    GASValue_dtor(buffer);
}
