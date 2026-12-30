// bhkCollisionObject: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkCollisionObject.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkCollisionObject.cpp.
#include "types/NiCloningProcess.h"
#include "types/NiBinaryStream.h"
#include "types/MemoryManager.h"
#include "types/bhkCollisionObject.h"
#include "types/bhkNiCollisionObject.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
#include "types/NiAVObject.h"
#include "types/bhkRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include <xmmintrin.h>

namespace {
// Struct_1402fa190_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402fa190_node {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402fa190_node) == 0x10, "Struct_1402fa190_node layout");
}
extern "C" char DAT_143337678[];
struct Node1402fa190 {
    virtual void v0();
    virtual void v1();
    virtual char* v2();
};
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* vtbl_141828388[];
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" bhkNiCollisionObject* bhkNiCollisionObject_ctor_6add0(char* self /* src: GUESS (high) */);  // 14106add0
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag /* src: GUESS (medium) */) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct CollisionObj {
    void* vftable;
    char pad[0x20];

    static void* operator new(size_t size /* src: GUESS (high) */) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline CollisionObj() {
        bhkNiCollisionObject_ctor_6add0((char*)this);
        vftable = vtbl_141828388;
    }
};
}
namespace {
// Struct_1402e2520_r: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e2520_r {
    unsigned char _pad_0[0x8];
    Struct_1402e2520_r* unk08;  // 08
};
static_assert(sizeof(Struct_1402e2520_r) == 0x10, "Struct_1402e2520_r layout");
}
namespace {
// Struct_1402e2520_root: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402e2520_root {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A;  // 1A
    unsigned char _pad_1B[0x2D];
    float unk48;                        // 48
    float unk4C;                        // 4C
    float unk50;                        // 50
    float unk54;                        // 54
    float unk58;                        // 58
    float unk5C;                        // 5C
};
static_assert(sizeof(Struct_1402e2520_root) == 0x60, "Struct_1402e2520_root layout");
}
namespace {
// Struct_1402e2520_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e2520_p {
    unsigned char _pad_0[0x19];
    unsigned char unk19;  // 19
};
static_assert(sizeof(Struct_1402e2520_p) == 0x1A, "Struct_1402e2520_p layout");
}
namespace {
struct Struct_1402e2520_e;
}
namespace {
// Struct_1402e2520_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402e2520_arr {
    unsigned char _pad_0[0x8];
    Struct_1402e2520_e* unk08;          // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1402e2520_arr) == 0x20, "Struct_1402e2520_arr layout");
}
namespace {
struct Struct_1402e2520_st;
}
namespace {
// Struct_1402e2520_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e2520_ctx {
    unsigned char _pad_0[0x10];
    Struct_1402e2520_st* unk10;         // 10
    Struct_1402e2520_arr* unk18;        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1402e2520_ctx) == 0x28, "Struct_1402e2520_ctx layout");
}
namespace {
// Struct_1402e2520_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e2520_e {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    void* unk18;                        // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_1402e2520_e) == 0x28, "Struct_1402e2520_e layout");
}
namespace {
// Struct_1402e2520_st: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402e2520_st {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0xF];
    Struct_1402e2520_root* unk10;  // 10
    unsigned char _pad_18[0x10];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1402e2520_st) == 0x30, "Struct_1402e2520_st layout");
}
extern "C" char DAT_1417efb40[];
extern "C" float DAT_1418215d4;
extern "C" float DAT_1417fde5c;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be60;
extern "C" float DAT_14331c458[3];
namespace {
struct M3 {
    float m[9];
};
}
extern "C" void NiMatrix3_FromEulerAnglesXYZ(M3* out, float angleX, float angleY, float angleZ);  // 140ede280
extern "C" void NiQuaternion_FromRotation(float* q, const float* m);  // 140ef9250
extern "C" char bhkRigidBody_SetMotionType(bhkRefObject* self, int newState);  // 1410586b0
extern "C" void NiQuaternion_ToRotation(float* q, float* dst);  // 1402fbdf0
extern "C" void bhkNiCollisionObject_ForceNoSync(bhkNiCollisionObject* self);  // 14106b580
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
namespace {
struct Vec3 {
    float x, y, z;
};

inline void rd(char* buf, void* dst, unsigned n) {
    if (((char (*)(char*))(*(const NiBinaryStream_vtbl**)buf)->good)(buf) == 0x37)
        ((BGSLoadGameBuffer*)buf)->ReadHalfFloats((float*)dst, n);  // class: GUESS (confidence: medium) (read, not recorded)
    else
        ((BGSLoadGameBuffer*)buf)->LoadDataEndian(dst, n);
}
}

// sub_1402fa190  name: bhkCollisionObject::func  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402fa190 -- checked getter: obj = this->+0x20; if non-null and the chain returned by obj->vfunc[2]()
// (linked through node->+8) contains the target descriptor, return obj; else null.
bhkRigidBody* bhkCollisionObject::func() {
    SKD_FN(1402fa190);
    Node1402fa190* bodyNode = (Node1402fa190*)this->body;  // body is read through a vtable-bearing node (src: GUESS (medium))
    if (!bodyNode) return 0;
    Struct_1402fa190_node* node = (Struct_1402fa190_node*)bodyNode->v2();  // head of the descriptor chain (src: GUESS (low))
    bool found = false;  // src: GUESS (high)
    while (node) {
        if ((char*)node == bhkRigidBody_ms_RTTI) {
            found = true;
            break;
        }
        node = (Struct_1402fa190_node*)node->next;
    }
    return (bhkRigidBody*)(found ? bodyNode : 0);
}

// sub_14105cc80  name: bhkCollisionObject::CreateClone  // src: COMMONLIB (vtable slot 0x17: NiObject* CreateClone(NiCloningProcess& a_cloning) override)
// sub_14105cc80: allocates a bhkCollisionObject via default ctor sub_14106add0 and links it via sub_14106aa10
NiObject* bhkCollisionObject::CreateClone(void* cloning__p /* src: GUESS (high) */) {
    SKD_FN(14105cc80);
    NiCloningProcess* cloning = (NiCloningProcess*)cloning__p;
    TagScope scope(0x45);  // tag 0x45 applied while the clone is allocated
    CollisionObj* obj = new CollisionObj();  // src: GUESS (medium)
    this->CloneBodyReference((bhkNiCollisionObject*)obj, (char*)cloning);
    return (NiObject*)(obj);
}
