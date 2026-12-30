// bhkSimpleShapePhantom: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkSimpleShapePhantom.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with bhkSimpleShapePhantom.cpp.
#include "types/hkpPhantom.h"
#include "types/hkpProcessCollisionInput.h"
#include "types/hkpFixedBufferCdPointCollector.h"
#include "types/hkpWorld.h"
#include "types/ahkpWorld.h"
#include <stdint.h>
#include "types/bhkSimpleShapePhantom.h"
namespace {
// Struct_agentTable: the fields this code uses; src: SHAPE (class not known)
struct Struct_agentTable {
    unsigned char _pad_0[0x2B0];
    unsigned char unk2B0[32];  // 2B0
};
}

namespace {
// Struct_141087a50_agentBase_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141087a50_agentBase_h {
    unsigned char _pad_0[0xAC0];
    unsigned char agentFunctions[0x8];  // AC0  src: GUESS (medium)
};
}

namespace {
// Struct_141087a50_refBase: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141087a50_refBase {
    unsigned char _pad_0[0x18];
    int shapeType;  // 18  src: GUESS (medium)
};
}

namespace {
// Struct_141087a50_agentBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_141087a50_agentBase_el {
    unsigned char closestPointsFunc[0x28];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_141087a50_refObj_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141087a50_refObj_2 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141087a50_refObj_2) == 0x28, "Struct_141087a50_refObj_2 layout");
}

namespace {
// Struct_141087a50_refObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141087a50_refObj {
    unsigned char _pad_0[0x1A0];
    char* overlappingCollidables;                       // 1A0  src: GUESS (medium)
    unsigned int overlapCount;                // 1A8  src: GUESS (medium)
    unsigned char _pad_1AC[0x4];
};
static_assert(sizeof(Struct_141087a50_refObj) == 0x1B0, "Struct_141087a50_refObj layout");
}

namespace {
// Struct_141087a50_obj_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_141087a50_obj::unk00; class not known)
struct Struct_141087a50_obj_unk00 {
    unsigned char _pad_0[0x18];
    int unk18;  // 18
};
static_assert(sizeof(Struct_141087a50_obj_unk00) == 0x1C, "Struct_141087a50_obj_unk00 layout");
}

namespace {
// Struct_141087a50_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141087a50_obj {
    Struct_141087a50_obj_unk00* shape;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141087a50_obj) == 0x8, "Struct_141087a50_obj layout");
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void bhkWorld_LockForRead(bhkWorld* lockObj /* src: GUESS (low) */);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(bhkWorld* lockObj /* src: GUESS (low) */);  // 14104fcc0
namespace {
struct TagScope {
    unsigned old;  // src: GUESS (high)
    __forceinline TagScope(unsigned tag /* src: GUESS (high) */) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};

struct ReadLockGuard {
    char* world;  // src: GUESS (medium)
    __forceinline ReadLockGuard(char* w /* src: GUESS (medium) */) : world(w) {
        if (w) {
            char* lock = (char*)((ahkpWorld*)w)->userData;  // src: GUESS (medium)
            if (lock)
                bhkWorld_LockForRead((bhkWorld*)lock);
        }
    }
    __forceinline ~ReadLockGuard() {
        if (world) {
            char* lock = (char*)((ahkpWorld*)world)->userData;  // src: GUESS (medium)
            if (lock)
                bhkWorld_UnlockForRead((bhkWorld*)lock);
        }
    }
};
}

// sub_141087a50  name: bhkSimpleShapePhantom::GetFixedClosestPoints  // src: LE_MAP (?GetFixedClosestPoints@bhkSimpleShapePhantom@@QAEXAAVhkpFixedBufferCdPointCollector@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.1, gap 4.9)
// sub_141087a50: dispatch collision agent queries over object array under TLS tag 0x39
void bhkSimpleShapePhantom::GetFixedClosestPoints(hkpFixedBufferCdPointCollector* query /* src: GUESS (low) */) {
    SKD_FN(141087a50);
    TagScope tag(0x39);  // src: GUESS (medium)

    // GetWorld1 / GetWorld2 are vtable slots 0x27 / 0x28
    hkpWorld* worldCtx = this->GetWorld1();  // src: GUESS (low)
    ahkpWorld* lockOwner = this->GetWorld2();  // src: GUESS (low)
    hkpProcessCollisionInput* agentTable;  // src: GUESS (medium)
    {
        ReadLockGuard lock((char*)lockOwner);  // src: GUESS (low)
        agentTable = worldCtx->collisionInput;
    }

    char* agentBase = (char*)agentTable->dispatcher;  // src: GUESS (low)
    Struct_141087a50_refObj* refObj = (Struct_141087a50_refObj*)this->referencedObject;  // src: GUESS (medium)
    char* refBase = refObj ? ((char*)((Struct_141087a50_refObj_2*)refObj)->collidable) : nullptr;  // src: GUESS (low)

    ((hkpPhantom*)refObj)->ensureDeterministicOrder();

    for (int64_t i = (int)(refObj->overlapCount - 1); i >= 0; --i) {  // src: GUESS (medium)
        if ((uint32_t)query->numPoints == (uint32_t)query->capacity)
            break;
        Struct_141087a50_obj* obj = (Struct_141087a50_obj*)((char**)refObj->overlappingCollidables)[i];  // src: GUESS (low)
        int64_t idxA = obj->shape->unk18;  // src: GUESS (low)
        int64_t idxB = ((Struct_141087a50_refBase*)(*(char**)refBase))->shapeType;  // src: GUESS (low)
        uint8_t agentIdx = ((uint8_t(*)[32])((Struct_agentTable*)agentBase)->unk2B0)[idxB][idxA];  // src: GUESS (low)
        void (*dispatchFn)(char*, char*, char*, char*) = *(void (**)(char*, char*, char*, char*))((char*)&((Struct_141087a50_agentBase_el*)((Struct_141087a50_agentBase_h*)agentBase)->agentFunctions)[(uintptr_t)agentIdx]);  // src: GUESS (low)
        dispatchFn(refBase, (char*)obj, (char*)agentTable, (char*)query);
    }
}
