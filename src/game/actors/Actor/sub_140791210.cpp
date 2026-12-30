// name: Actor::UpdateOrCreateAttachedController  // src: GUESS (confidence: low) (looks up a root node, reuses or creates a 256-byte controller, attaches it with two records and a 6-)
// sub_140791210: updates or creates and attaches a 256-byte controller/data object with two looked-up records and a 6-field parameter block
#include "types/ActorMover.h"
#include "types/PathingRequestRotate.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct PathingRequestRotate;

namespace {
// Struct_140791210_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140791210_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140791210_vtbl) == 0x20, "Struct_140791210_vtbl layout");
}

namespace {
// Struct_140791210_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140791210_p {
    unsigned char _pad_0[0x10];
    unsigned char start[0x38];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char goal[0x10];          // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char end[0x2B];          // 58  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char flags[0x5];           // 83  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140791210_p) == 0x88, "Struct_140791210_p layout");
}

namespace {
struct Self;
struct Rec {
    char data[0x30];
    ~Rec();
};
using T = Rec;
}

struct Actor;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" void* Pathing_MakePathingLocation_d71a0(void* self, void* out, const Actor* key);  // 1404d71a0
extern "C" PathingRequestRotate* PathingRequestRotate_ctor_f8fc0(PathingRequestRotate* self);  // 1404f8fc0
extern "C" char* Actor_QMovementControllerNPC(Actor* a);  // 1406a51b0
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" void* BSPathingLocation_assign(void* self, const void* src);  // 1411b6ae0
extern "C" void BSPathingGoal_SetFaceTarget(void* self, void* src);  // 1411cb0e0

extern "C" float DAT_1420ced88;
extern "C" float DAT_1420ced8c;
extern "C" float DAT_1420ced90;
extern "C" Self* DAT_1431df208;
extern "C" char DAT_143350980[];
extern "C" char DAT_143350988[];

namespace {

Rec::~Rec() {
    BSPathingLocation_dtor_b6ab0(this);
}

struct RefObj {
    Struct_140791210_vtbl* vtbl;
    volatile long refCount;

    __forceinline void IncRef() {
        _InterlockedIncrement(&refCount);
    }

    __forceinline void DecRef() {
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            (*(void(__fastcall**)(RefObj*, uint64_t))vtbl)(this, 1);
        }
    }
};

struct CreatedObj : RefObj {
    char pad[0xF0];

    static void* operator new(size_t sz) {
        return MemoryManager_Allocate_0b9f0(sz);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline CreatedObj() {
        PathingRequestRotate_ctor_f8fc0((PathingRequestRotate*)this);
    }
};

template <class U>
struct SmartPtr {
    U* p;

    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline SmartPtr(U* ptr) : p(ptr) {
        if (p)
            p->IncRef();
    }
    __forceinline SmartPtr(const SmartPtr& o) : p(o.p) {
        if (p)
            p->IncRef();
    }
    __forceinline ~SmartPtr() {
        if (p)
            p->DecRef();
    }
};

struct ParamBlock {
    int type;
    float f0;
    float f1;
    float f2;
    float f3;
    float f4;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140791210(ActorMover* owner /* src: GUESS (low) */, float param2 /* src: GUESS (low) */, float param3 /* src: GUESS (low) */, RefObj** expectedRef /* src: GUESS (medium) */) {
    bool failed = false;  // src: GUESS (medium)  (return value is !failed)
    failed = true;
    SmartPtr<RefObj> root(*(RefObj**)Actor_QMovementControllerNPC(owner->actor));
    if (root.p) {
        void* subObject = (*(void*(__fastcall**)(RefObj*, void*))(root.p->vtbl)->unk18)(root.p, IMovementQueryPathingState_TypeString);  // src: GUESS (low)
        if (subObject) {
            SmartPtr<RefObj> cur;
            (*(void(__fastcall**)(void*, SmartPtr<RefObj>*))(*(char**)subObject + 0x8))(subObject, &cur);
            if (cur.p && cur.p == *expectedRef) {
                failed = (*(unsigned int(__fastcall**)(void*, RefObj**))(*(char**)subObject + 0x18))(subObject, expectedRef) == 1;
            } else {
                failed = false;
                void* templateObj = (*(void*(__fastcall**)(RefObj*, void*))(root.p->vtbl)->unk18)(root.p, IMovementSetGoal_TypeString);  // src: GUESS (low)
                if (templateObj) {
                    CreatedObj* raw = (CreatedObj*)MemoryManager_Allocate_0b9f0(0x100);
                    if (raw)
                        raw = (CreatedObj*)PathingRequestRotate_ctor_f8fc0((PathingRequestRotate*)raw);
                    SmartPtr<CreatedObj> obj(raw);

                    {
                        Rec tmp1;
                        Rec* startRecord = (Rec*)Pathing_MakePathingLocation_d71a0(Pathing_pInstance, &tmp1, owner->actor);
                        BSPathingLocation_assign(((Struct_140791210_p*)obj.p)->start, startRecord);
                    }
                    {
                        Rec tmp2;
                        Rec* endRecord = (Rec*)Pathing_MakePathingLocation_d71a0(Pathing_pInstance, &tmp2, owner->actor);
                        // preserve the byte at +0x83 across the second record copy
                        char saved = *((char*)((Struct_140791210_p*)obj.p)->flags);
                        BSPathingLocation_assign(((Struct_140791210_p*)obj.p)->end, endRecord);
                        *((char*)((Struct_140791210_p*)obj.p)->flags) = saved;
                    }

                    ParamBlock pb;
                    pb.type = 1;
                    pb.f0 = NiPoint3_INFINITY_POINT3;
                    pb.f1 = g_ConstructElem34Range_float;
                    pb.f2 = g_ConstructElem34Range_float_2;
                    pb.f3 = param2;
                    pb.f4 = param3;
                    BSPathingGoal_SetFaceTarget(((Struct_140791210_p*)obj.p)->goal, &pb);

                    {
                        SmartPtr<CreatedObj> arg(obj);
                        (*(void(__fastcall**)(void*, SmartPtr<CreatedObj>*))(*(char**)templateObj + 0x8))(templateObj, &arg);
                    }
                }
            }
        }
    }
    return !failed;
}
