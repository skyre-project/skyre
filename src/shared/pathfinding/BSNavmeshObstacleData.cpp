// BSNavmeshObstacleData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSNavmeshObstacleData.h
#include "types/MemoryManager.h"
#include "types/NiRefObject.h"
#include "types/bhkRigidBody.h"
#include "types/bhkRefObject.h"
#include <math.h>
#include <string.h>
#include <xmmintrin.h>
#include <intrin.h>
#include <windows.h>
#include "types/BSNavmeshObstacleData.h"
#include "global_names.h"  // global names

namespace {
// Struct_1404cf4a0_body: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404cf4a0_body {
    unsigned char _pad_0[0x170];
    float unk170;  // 170
    unsigned char _pad_174[0xC];
    float unk180;  // 180
    unsigned char _pad_184[0xC];
    float unk190;  // 190
    unsigned char _pad_194[0xC];
    float unk1A0;  // 1A0
    unsigned char _pad_1A4[0x3C];
    unsigned char unk1E0[0x8];  // 1E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404cf4a0_body) == 0x1E8, "Struct_1404cf4a0_body layout");
}

namespace {
// Struct_1411f2630_obstacleSub: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f2630_obstacleSub {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411f2630_obstacleSub) == 0x18, "Struct_1411f2630_obstacleSub layout");
}

namespace {
// Struct_1404cf4a0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404cf4a0_this {
    unsigned char _pad_0[0x24];
    float unk24;  // 24
    unsigned char _pad_28[0x71];
    unsigned char unk99;  // 99
    unsigned char _pad_9A[0x2];
};
static_assert(sizeof(Struct_1404cf4a0_this) == 0x9C, "Struct_1404cf4a0_this layout");
}

namespace {
// Struct_1411f2630_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411f2630_self_2 {
    unsigned char _pad_0[0x64];
    unsigned char unk64[0x8];           // 64  src: SHAPE (embedded object: address only)
    unsigned char unk6C[0x8];           // 6C  src: SHAPE (embedded object: address only)
    unsigned char unk74[0x8];           // 74  src: SHAPE (embedded object: address only)
    unsigned char unk7C[0x8];           // 7C  src: SHAPE (embedded object: address only)
    unsigned char unk84[0x8];           // 84  src: SHAPE (embedded object: address only)
    unsigned char unk8C[0x4];           // 8C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411f2630_self_2) == 0x90, "Struct_1411f2630_self_2 layout");
}

namespace {
// Struct_1411f2630_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f2630_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x98];
    unsigned char unkA0[0x8];  // A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411f2630_self) == 0xA8, "Struct_1411f2630_self layout");
}
extern "C" char DAT_1420ced68[];
extern "C" char DAT_1420ced6c[];
extern "C" char DAT_1420ced70[];
extern "C" char DAT_143275610[];
extern "C" long long sub_141058c70(bhkRefObject* self, char* aabbOut);
extern "C" char NiMatrix3_ToEulerAnglesXYZ(float* m, float* a, float* b, float* c);  // 140eddc30
namespace {

struct NiTransformL {  // NiMatrix3 rot, NiPoint3 translate, float scale (0x34)
    float m[9];
    float t[3];
    float scale;
};

inline float minss(float a, float b) { return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b))); }
inline float maxss(float a, float b) { return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b))); }

inline bool nearBorder(float v) {
    return !(fabsf(fmodf(v, 4096.0f)) >= 15.0f);
}

}
extern "C" char DAT_1417fffb8[];
extern "C" char DAT_141ac05a8[];
extern "C" long DAT_14331c620;
extern "C" char* BSTArrayBase_ctor(char* obj /* src: GUESS (medium) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(char* obj /* src: GUESS (medium) */);  // 140ce0cb0
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void crt_global_delete(char*);  // 141177a80

// sub_1411f2630  name: BSNavmeshObstacleData::BSNavmeshObstacleData  // src: LE_MAP (??0BSNavmeshObstacleData@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
BSNavmeshObstacleData* BSNavmeshObstacleData::Construct() {
    SKD_FN(1411f2630);
    Struct_1411f2630_self* self /* src: GUESS (high) */ = (Struct_1411f2630_self*)this;
    try {
        self->unk00 = NiRefObject_vftable;
        this->_refCount = 0;
        _InterlockedIncrement(&NiRefObject_ms_uiObjects);
        self->unk00 = BSNavmeshObstacleData_vftable;
        this->obstacleArray = 0;
        this->rigidBody = nullptr;
        this->centerX = 0;
        this->centerZ = 0;
        *(unsigned long long*)((Struct_1411f2630_self_2*)self)->unk64 = 0;
        *(unsigned long long*)((Struct_1411f2630_self_2*)self)->unk6C = 0;
        *(unsigned long long*)((Struct_1411f2630_self_2*)self)->unk74 = 0;
        *(unsigned long long*)((Struct_1411f2630_self_2*)self)->unk7C = 0;
        *(unsigned long long*)((Struct_1411f2630_self_2*)self)->unk84 = 0;
        *(unsigned long long*)((Struct_1411f2630_self_2*)self)->unk8C = 0;
        this->lastUpdateTime = 0;
        this->unk98 = 0x101;
        // sub-object at +0xA0; its second member block lives at +0xB0
        Struct_1411f2630_obstacleSub* obstacleSub = (Struct_1411f2630_obstacleSub*)&self->unkA0;  // src: GUESS (medium)
        BSTArrayHeapAllocator_ctor((char*)obstacleSub);
        BSTArrayBase_ctor((char*)&obstacleSub->unk10);
        this->sp3DNode = nullptr;
        return (BSNavmeshObstacleData*)self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1411f26f0  name: BSNavmeshObstacleData::~BSNavmeshObstacleData  // src: FO4_PDB (??1BSNavmeshObstacleData@@UEAA@XZ, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 5.9)
void** BSNavmeshObstacleData::Destruct() {
    SKD_FN(1411f26f0);
    *(void**)this = BSNavmeshObstacleData_vftable;
    NiRefObject* refB8 = (NiRefObject*)this->sp3DNode;  // src: GUESS (low)
    if (refB8 && _InterlockedExchangeAdd((volatile long*)&refB8->_refCount, -1) == 1)
        refB8->DeleteThis();
    if (*(void**)&this->unkA0) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->unkA0);
        this->unkA0.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
    bhkRigidBody* ref18 = this->rigidBody;  // src: GUESS (low)
    if (ref18 && _InterlockedExchangeAdd((volatile long*)&ref18->_refCount, -1) == 1)
        ref18->DeleteThis();
    *(void**)this = NiRefObject_vftable;
    _InterlockedDecrement((volatile long*)&(*(int*)&NiRefObject_ms_uiObjects));
    return (void**)NiRefObject_vftable;
}

// sub_1411f28b0  name: BSNavmeshObstacleData::~BSNavmeshObstacleData  // src: GUESS (confidence: high) (deleting destructor, frees when flags&1)
BSNavmeshObstacleData* BSNavmeshObstacleData::DeletingDtor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1411f28b0);
    // install this class's vtable at offset 0
    (*(void**)(this)) = BSNavmeshObstacleData_vftable;
    // refcounted member at +0xB8; release when last reference drops
    NiRefObject* ownedB8 = (NiRefObject*)this->sp3DNode;  // src: GUESS (low)
    if (ownedB8 && _InterlockedExchangeAdd((volatile long*)&ownedB8->_refCount, -1) == 1)
        ownedB8->DeleteThis();
    if (*(void**)&this->unkA0) {
        BSTArrayHeapAllocator_Deallocate((void**)&this->unkA0);  // src: GUESS (low)
        this->unkA0.size = 0;
    }
    BSTArrayBase_dtor_e0ca0();
    BSTArrayHeapAllocator_dtor();
    // refcounted member at +0x18; release when last reference drops
    bhkRigidBody* ownedA18 = this->rigidBody;  // src: GUESS (low)
    if (ownedA18 && _InterlockedExchangeAdd((volatile long*)ownedA18 + 2, -1) == 1)
        ownedA18->DeleteThis();
    // base-class vtable restored after member release
    (*(void**)(this)) = NiRefObject_vftable;
    _InterlockedDecrement((volatile long*)&(*(int*)&NiRefObject_ms_uiObjects));
    if (flags & 1) {
        if (flags & 4) {
            crt_global_delete((char*)this);  // src: GUESS (low)
        } else {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(this, true);  // src: GUESS (low)
        }
    }
    return this;  // src: GUESS (low)
}
