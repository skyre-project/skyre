// name: GASPrototypeBase::InitFunctionMembers  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.429, 3 matched callees agree; declared void GASPrototypeBase::InitFunctionMembers(GASObject *,GASStringContext *,GASNameFunction const *,GASPropFlags const &))
// sub_140d13360: register an array of (name, callback) function pairs on a Scaleform object.
#include "types/GASPrototypeBase.h"
#include "types/GASPropFlags.h"
#include "types/GASObject.h"
#include <stddef.h>
#include <stdint.h>

namespace {
// Struct_release_ref_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_release_ref_a0 {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
}

namespace {
// Struct_140d13360_a3: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d13360_a3 {
    unsigned char _pad_0[0x4F8];
    char* stringManager;  // 4F8  src: GUESS (medium)
    unsigned char _pad_500[0x20];
    void* heap;  // 520  src: GUESS (medium)
};
}

namespace {
// Struct_140d13360_strNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d13360_strNode {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13360_strNode) == 0x14, "Struct_140d13360_strNode layout");
}

namespace {
// Struct_140d13360_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d13360_s {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13360_s) == 0x14, "Struct_140d13360_s layout");
}

namespace {
// Struct_140d13360_holder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d13360_holder {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13360_holder) == 0x14, "Struct_140d13360_holder layout");
}

namespace {
// Struct_140d13360_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d13360_cur {
    void* name;                        // 00  src: GUESS (low)
    void* nativeFunction;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d13360_cur) == 0x10, "Struct_140d13360_cur layout");
}

namespace {
struct Obj;
struct FuncWrap {
    char* p0;
    char* p1;
    unsigned char flags;
};
}  // namespace

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, long long* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void** GASCFunctionObject_ctor_16100(void** self, void** stringContext, char* protoObj, void* func);  // 140d16100
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

namespace {
__forceinline void release_ref(char* p) {
    if (p) {
        unsigned int rc = ((Struct_release_ref_a0*)p)->unk10;
        if ((rc & 0x3ffffffu) != 0) {
            ((Struct_release_ref_a0*)p)->unk10 = rc - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}
}  // namespace

extern "C" void sub_140d13360(GASPrototypeBase* a1, GASObject* owner /* src: GUESS (medium) */, void** stringContext /* src: GUESS (medium) */, void** tbl /* src: GUESS (medium) */, GASPropFlags* flag /* src: GUESS (medium) */) {
    (void)(void*)a1;
    Struct_140d13360_holder* holder = (Struct_140d13360_holder*)GASGlobalContext_GetPrototype((char*)*stringContext, 7);
    if (holder)
        holder->refCount = (holder->refCount + 1u) & 0x8fffffffu;

    if (*tbl) {
        Struct_140d13360_cur* cur = (Struct_140d13360_cur*)tbl;
        size_t idx = 0;
        do {
            void* heap = ((Struct_140d13360_a3*)(*stringContext))->heap;
            typedef void** (*AllocFn)(void*, size_t, size_t);
            void** mem = (*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x70, 0);
            char* fnObj = mem ? (char*)GASCFunctionObject_ctor_16100(mem, stringContext, (char*)holder, cur->nativeFunction) : nullptr;

            FuncWrap wrap;
            wrap.flags = 0;
            wrap.p0 = fnObj;
            wrap.p1 = nullptr;

            unsigned char val[48];
            GASValue_ctor_0baa0(val, (long long*)&wrap);

            const char* name = (const char*)cur->name;
            size_t len = -1;
            do {
                ++len;
            } while (name[len] != 0);

            char* pool = ((Struct_140d13360_a3*)(*stringContext))->stringManager;
            Obj* strNode = (Obj*)GASStringManager_CreateConstStringNode(pool, name, len, 0);
            Obj* strSlot = strNode;
            ++((Struct_140d13360_strNode*)strNode)->refCount;

            void* target = &owner->objectInterfaceVtable;
            typedef void (*SetMemberFn)(void*, void**, Obj**, unsigned char*, void*);
            (*(SetMemberFn*)(*(char**)target + 0x50))(target, stringContext, &strSlot, val, flag);

            Obj* s = strSlot;
            if (((Struct_140d13360_s*)s)->refCount += -1, ((Struct_140d13360_s*)s)->refCount == 0)
                GASStringNode_ReleaseNode(s);

            GASValue_dtor((char*)val);

            if ((wrap.flags & 2) == 0)
                release_ref(wrap.p0);
            wrap.p0 = nullptr;
            if ((wrap.flags & 1) == 0)
                release_ref(wrap.p1);

            ++idx;
            cur = &((Struct_140d13360_cur*)tbl)[idx];
        } while (cur->name);
    }

    release_ref((char*)holder);
}
