// name: bhkCharacterController::SetBumperEnabled  // src: FO4_PDB (order: between 141064670 and 141064ae0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 535, here 590)
// sub_141064810 -- toggle a widget's enabled byte (+0x320) and, for a type-9 node, run
// the per-child enable/disable pass under a context lock + a scoped object guard.
#include "types/bhkRefObject.h"
#include "types/hkpListShape.h"
#include "types/bhkCharRigidBodyController.h"
#include "global_names.h"  // global names

namespace {
// Struct_ctx_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_ctx_a0 {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
}

namespace {
// Struct_CtxLock_ctx: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_CtxLock_ctx {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
}

namespace {
// Struct_hasLink_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_hasLink_a0 {
    unsigned char _pad_0[0x20];
    signed char unk20;  // 20
};
}

namespace {
// Struct_141064810_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_141064810_base {
    unsigned char _pad_0[0x4];
    int broadPhaseKey;                          // 04  src: GUESS (low)
    long long broadPhaseValue;                    // 08  src: GUESS (low)
    unsigned char _pad_10[0x4];
    unsigned int unk14;  // 14
};
}

namespace {
// Struct_141064810_a: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141064810_a {
    unsigned char _pad_0[0x30];
    char* childEntries;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_141064810_a) == 0x38, "Struct_141064810_a layout");
}

namespace {
// Struct_141064810_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141064810_e {
    unsigned char _pad_0[0x10];
    char* userObject;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141064810_e) == 0x18, "Struct_141064810_e layout");
}

namespace {
// Struct_141064810_info: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141064810_info {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141064810_info) == 0x1C, "Struct_141064810_info layout");
}

namespace {
// Struct_141064810_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141064810_t {
    unsigned char _pad_0[0x20];
    int materialId;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141064810_t) == 0x24, "Struct_141064810_t layout");
}

namespace {
// Struct_141064810_tg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141064810_tg {
    unsigned char _pad_0[0x70];
    unsigned short keyCount;  // 70  src: GUESS (low)
    unsigned char _pad_72[0x6];
    void* keys;  // 78  src: GUESS (low)
};
static_assert(sizeof(Struct_141064810_tg) == 0x80, "Struct_141064810_tg layout");
}
extern "C" {
extern int DAT_1433376c8;
void* bhkCharacterController_GetCurrentShape(void*);
void hkpListShape_enableChild(void*, unsigned);
void BitArray_ClearBit(void*, unsigned);
void* hkpWorld_AddPhantom(void*, void*);
void hkpWorld_addEntity(void*, void*, unsigned);
void hkpWorld_RemovePhantom(void*, void*);
void hkpWorld_RemoveEntity(void*, void*, void*);
void bhkWorld_LockForWrite(void*);
void bhkWorld_UnlockForWrite(void*);
}

namespace {
typedef void* (*VFn)(void*);
__forceinline void* vcall(void* o, unsigned off) {
    return (*(VFn*)(*(char**)o + off))(o);
}
struct CtxLock {
    void* ctx;
    explicit CtxLock(void* c) : ctx(c) {
        if (c && ((Struct_ctx_a0*)c)->unk430) bhkWorld_LockForWrite(((Struct_ctx_a0*)c)->unk430);
    }
    ~CtxLock() {
        if (ctx && ((Struct_CtxLock_ctx*)ctx)->unk430) bhkWorld_UnlockForWrite(((Struct_CtxLock_ctx*)ctx)->unk430);
    }
};
__forceinline bool hasLink(char* p) {
    return p[0x28] == 1 && (p + ((Struct_hasLink_a0*)p)->unk20) != 0;
}
struct ObjGuard {
    void* a;
    char* b;
    ObjGuard(void* x, char* y) : a(x), b(y) {
        if (a && b) {
            char tmp[8];
            if (hasLink(b + 0x20))
                hkpWorld_RemoveEntity(a, tmp, b);
            else
                hkpWorld_RemovePhantom(a, b);
        }
    }
    ~ObjGuard() {
        if (a && b) {
            if (hasLink(b + 0x20))
                hkpWorld_addEntity(a, b, 1);
            else
                hkpWorld_AddPhantom(a, b);
        }
    }
};
}

extern "C" void sub_141064810(bhkCharRigidBodyController* self, unsigned char enable) {
    if (!self->hasBumper || ((char*)self)[0x320] == (char)enable) return;
    ((char*)self)[0x320] = enable;
    bhkRefObject* node = (bhkRefObject*)bhkCharacterController_GetCurrentShape(self);
    if (!node) return;
    Struct_141064810_info* info = (Struct_141064810_info*)node->referencedObject;
    if (!info || info->shapeType != 9) return;
    void* owner = vcall(self, 0x78);
    void* ctx = owner ? vcall(owner, 0x140) : 0;
    CtxLock lock(ctx);
    void* inner = owner ? vcall(owner, 0x140) : 0;
    char* target = (char*)vcall(self, 0x80);
    ObjGuard guard(inner, target);
    hkpListShape* arr = (hkpListShape*)node->referencedObject;
    long long n = arr->childInfo.size;
    if (n > 0) {
        unsigned char en = enable;
        long long off = 0;
        for (unsigned i = 0; n; i++, off += 0x20, n--) {
            Struct_141064810_a* a = (Struct_141064810_a*)node->referencedObject;
            if (!a) continue;
            Struct_141064810_e* e = (Struct_141064810_e*)*(char**)(a->childEntries + off);
            if (!e) continue;
            Struct_141064810_t* t = (Struct_141064810_t*)e->userObject;
            if (!t) continue;
            if (t->materialId != g_bhkCollisionFilter_isCollisionEnabled_7c720_data) continue;
            if (en) {
                hkpListShape_enableChild(arr, i);
            } else {
                BitArray_ClearBit(arr, i);
                Struct_141064810_tg* tg = (Struct_141064810_tg*)vcall(self, 0x80);
                char* base = (char*)tg->keys;
                if (base && (int)i < tg->keyCount) {
                    ((Struct_141064810_base*)((char*)base + off))->broadPhaseKey = 0x7fff0000;
                    ((Struct_141064810_base*)((char*)base + off))->broadPhaseValue = 0x7fff0000;
                    *(long long*)&((Struct_141064810_base*)((char*)base + off))->unk14 = 0;
                }
            }
        }
    }
}
