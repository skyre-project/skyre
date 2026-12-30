// name: GASExecutionContext::ImplementsOpCode  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.752, 7 matched callees agree; declared void GASExecutionContext::ImplementsOpCode(void))
// Reconstruct sub_140d28a60: Scaleform VM opcode handler popping count and target, constructing and populating element slots.
#include <stdint.h>

namespace {
// Struct_ReleaseSlotRef_c0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ReleaseSlotRef_c0 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_ReleaseSlotRef_c1: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ReleaseSlotRef_c1 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140d28a60_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d28a60_a1 {
    unsigned char _pad_0[0x10];
    char* stackTop;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140d28a60_c: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d28a60_c {
    unsigned char _pad_0[0xF0];
    unsigned char stringContext[0x8];  // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d28a60_c) == 0xF8, "Struct_140d28a60_c layout");
}

namespace {
// Struct_140d28a60_vm: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d28a60_vm {
    unsigned char _pad_0[0x10];
    void* stackTop;                        // 10  src: GUESS (medium)
    unsigned long long pageStart;           // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* countVal;                        // 28  src: GUESS (low)
    void* pages;                        // 30  src: GUESS (low)
    int pageCount;                          // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d28a60_vm) == 0x40, "Struct_140d28a60_vm layout");
}

struct Val;

extern "C" void GASPagedStack_GASValue_32_PopPage(long long* p);  // 140cf69d0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, char* ctx);  // 140d0df40
extern "C" unsigned int GASValue_ToInt32(Val* a1, char* env);  // 140d0dfc0
extern "C" long long GASValue_ToObject(char* node, long long* ctx);  // 140d0e3b0

namespace {

struct SlotRef {
    char* p0;
    char* p1;
    unsigned char flags;
};

__forceinline void ReleaseSlotRef(SlotRef& s) {
    char* c0 = s.p0;
    unsigned char f = s.flags;
    if ((f & 2) == 0 && c0 != nullptr) {
        int rc = ((Struct_ReleaseSlotRef_c0*)c0)->unk10;
        if ((rc & 0x3FFFFFF) != 0) {
            ((Struct_ReleaseSlotRef_c0*)c0)->unk10 = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal(c0);
            f = s.flags;
        }
    }
    s.p0 = nullptr;
    if ((f & 1) == 0) {
        char* c1 = s.p1;
        if (c1 != nullptr) {
            int rc = ((Struct_ReleaseSlotRef_c1*)c1)->unk10;
            if ((rc & 0x3FFFFFF) != 0) {
                ((Struct_ReleaseSlotRef_c1*)c1)->unk10 = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal(c1);
            }
        }
    }
}

__forceinline bool IsObjectOrFunc(const char* v) {
    unsigned char t = v[0];
    return t == 8 || t == 0xB;
}

}  // namespace

extern "C" void sub_140d28a60(void** ctxRef /* src: GUESS (medium) */) {
    SlotRef elemRef;
    SlotRef targetRef;
    char tmpVal[32];
    char topVal[32];

    GASValue_ctor_0b700(topVal, ((Struct_140d28a60_a1*)(*ctxRef))->stackTop);

    Struct_140d28a60_vm* ctx = (Struct_140d28a60_vm*)(*ctxRef);
    uintptr_t sp = (uintptr_t)ctx->stackTop;
    Val* countVal = (Val*)(sp - 0x20);
    if (sp <= (uintptr_t)ctx->pageStart) {
        countVal = (Val*)ctx->countVal;
    }
    unsigned int count = GASValue_ToInt32(countVal, (char*)ctx);

    Struct_140d28a60_vm* vm = (Struct_140d28a60_vm*)(*ctxRef);
    uintptr_t curSp = (uintptr_t)vm->stackTop;
    if (curSp - 0x40 >= (uintptr_t)vm->pageStart) {
        GASValue_dtor((char*)curSp);
        *(uintptr_t*)&vm->stackTop -= 0x20;
        GASValue_dtor((char*)vm->stackTop);
        *(uintptr_t*)&vm->stackTop -= 0x20;
    } else {
        int n = 2;
        do {
            GASValue_dtor((char*)vm->stackTop);
            *(uintptr_t*)&vm->stackTop -= 0x20;
            if ((uintptr_t)vm->stackTop < (uintptr_t)vm->pageStart) {
                GASPagedStack_GASValue_32_PopPage((long long*)&vm->stackTop);
            }
            --n;
        } while (n != 0);
    }

    unsigned char topType = topVal[0];
    if (topType == 8 || topType == 0xB) {
        GASValue_ToFunction(topVal, (long long*)&targetRef, (char*)*ctxRef);
        if (targetRef.p0 != nullptr) {
            Struct_140d28a60_c* c = (Struct_140d28a60_c*)*ctxRef;
            tmpVal[0] = 0;
            char* obj = targetRef.p0 + 0x20;
            char* env = (char*)&c->stringContext;
            char* strArg = *(char**)env + 0x278;
            typedef unsigned char(__fastcall * VCall58)(char*, char*, char*, char*);
            if ((*(VCall58*)(*(char**)obj + 0x58))(obj, env, strArg, tmpVal)) {
                long long created = GASValue_ToObject(tmpVal, (long long*)*ctxRef);
                if (created != 0) {
                    char* arrObj = (char*)(created + 0x20);
                    typedef void(__fastcall * VCall88)(char*, char*, unsigned int, char*);
                    (*(VCall88*)(*(char**)arrObj + 0x88))(arrObj, (char*)*ctxRef + 0xF0, count, nullptr);
                    for (unsigned int i = 0; (int)i < (int)count; ++i) {
                        Struct_140d28a60_vm* curVm = (Struct_140d28a60_vm*)(*ctxRef);
                        char* itemVal = nullptr;
                        unsigned int depth =
                            (((intptr_t)curVm->stackTop - (intptr_t)curVm->pageStart) >> 5) +
                            (curVm->pageCount << 5) - 0x20;
                        if (i <= depth) {
                            unsigned int idx = depth - i;
                            char** pages = (char**)curVm->pages;
                            itemVal = pages[idx >> 5] + ((uintptr_t)(idx & 0x1F) << 5);
                        }
                        if (IsObjectOrFunc(itemVal)) {
                            GASValue_ToFunction(itemVal, (long long*)&elemRef, (char*)curVm);
                            if (elemRef.p0 != nullptr) {
                                (*(VCall88*)(*(char**)arrObj + 0x88))(arrObj, (char*)*ctxRef + 0xF0, i, elemRef.p0);
                            }
                            ReleaseSlotRef(elemRef);
                        }
                    }
                }
            }
            GASValue_dtor(tmpVal);
        }
        ReleaseSlotRef(targetRef);
    }

    Struct_140d28a60_vm* vmEnd = (Struct_140d28a60_vm*)(*ctxRef);
    for (; count != 0; --count) {
        GASValue_dtor((char*)vmEnd->stackTop);
        *(uintptr_t*)&vmEnd->stackTop -= 0x20;
        if ((uintptr_t)vmEnd->stackTop < (uintptr_t)vmEnd->pageStart) {
            GASPagedStack_GASValue_32_PopPage((long long*)&vmEnd->stackTop);
        }
    }
    GASValue_dtor(topVal);
}
