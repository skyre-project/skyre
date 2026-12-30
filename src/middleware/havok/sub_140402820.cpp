// name: LoadedAreaBound::ComputeWorldBounds  // src: GUESS (confidence: medium) (joins the boxes of the cell's physics worlds into one box; SetCurrentCell calls it)
// sub_140402820: computes world AABB bounds across cell/physics objects
#include "types/hkpBroadPhase.h"
#include "types/hkpSimulationIsland.h"
#include "types/CellMopp.h"
#include "types/hkpWorld.h"
#include "types/bhkSerializable.h"
#include "types/TESObjectCELL.h"
#include "types/GridArray.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_mode_mode_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_mode_mode_2 {
    unsigned char _pad_0[0x430];
    char* unk430;  // 430
};
}

namespace {
// Struct_Unlock_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Unlock_obj {
    unsigned char _pad_0[0x430];
    char* unk430;  // 430
};
}

namespace {
// Struct_WorldLockGuard_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_WorldLockGuard_obj {
    unsigned char _pad_0[0x430];
    char* unk430;  // 430
};
}

namespace {
// Struct_140402820_j: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140402820_j {
    unsigned char _pad_0[0x10];
    char* havokBody;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140402820_p20: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140402820_p20 {
    unsigned char _pad_0[0x10];
    char* userData;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140402820_cell: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140402820_cell {
    unsigned char _pad_0[0x48];
    unsigned char extraDataList[0x8];  // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140402820_cell) == 0x50, "Struct_140402820_cell layout");
}

namespace {
// Struct_140402820_d2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140402820_d2 {
    unsigned char _pad_0[0x20];
    unsigned char shape[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140402820_d2) == 0x28, "Struct_140402820_d2 layout");
}

namespace {
// Struct_140402820_v8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140402820_v8 {
    unsigned char _pad_0[0x430];
    char* userData;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_140402820_v8) == 0x438, "Struct_140402820_v8 layout");
}

namespace {
// Struct_140402820_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140402820_child {
    unsigned char _pad_0[0x10];
    char* havokBody;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140402820_child) == 0x18, "Struct_140402820_child layout");
}

namespace {
// Struct_140402820_data: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140402820_data {
    unsigned char _pad_0[0x20];
    void* world;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x1C];
    unsigned char broadPhaseHandle[0x4];  // 44  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140402820_data) == 0x48, "Struct_140402820_data layout");
}

namespace {
// Struct_140402820_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140402820_entry {
    unsigned char _pad_0[0x20];
    void* world;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x1C];
    unsigned char broadPhaseHandle[0x4];  // 44  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140402820_entry) == 0x48, "Struct_140402820_entry layout");
}

namespace {
// Struct_140402820_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140402820_inner {
    unsigned char _pad_0[0x10];
    char* shape;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140402820_inner) == 0x18, "Struct_140402820_inner layout");
}

extern "C" char* ExtraDataList_GetCellHfCollision(void* self);  // 14016f330
extern "C" unsigned long long GridCellArray_Get(char* a, char* b, char* c);  // 140227120
extern "C" bool TESWorldSpace_TestFlagsBit4(char* a);  // 14030dd40
extern "C" char* ahkpWorld_GetUserData(void* a);  // 140403540
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0

extern "C" float DAT_141867468;
extern "C" float DAT_14186746c;
extern "C" __m128 DAT_141867480;
extern "C" __m128 DAT_141867490;
extern "C" float DAT_141b5bde4;

namespace {

struct WorldLockGuard {
    char* obj;
    int mode;

    __forceinline WorldLockGuard(char* src) : obj(nullptr), mode(0) {
        if (src) {
            char* r = (*(char*(__fastcall**)(char*))(*(char**)src + 0x140))(src);
            obj = r;
            if (r) {
                char* lock = ((Struct_mode_mode_2*)r)->unk430;
                if (lock) {
                    bhkWorld_LockForRead(lock);
                }
            }
        }
    }

    __forceinline void Unlock() {
        if (obj) {
            char* lock = ((Struct_Unlock_obj*)obj)->unk430;
            if (lock) {
                bhkWorld_UnlockForRead(lock);
                obj = nullptr;
                mode = 2;
            }
        }
    }

    __forceinline ~WorldLockGuard() {
        if (obj) {
            char* lock = ((Struct_WorldLockGuard_obj*)obj)->unk430;
            if (lock) {
                if (mode == 0) {
                    bhkWorld_UnlockForRead(lock);
                }
            }
        }
    }
};

struct BoundsPair {
    __m128 minv;
    __m128 maxv;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140402820(void* a1, TESObjectCELL* targetCell /* src: GUESS (medium) */, GridArray* grid /* src: GUESS (medium) */, __m128* outBounds /* src: GUESS (medium) */) {
    (void)a1;
    bhkSerializable* serializable = (bhkSerializable*)targetCell->GetbhkWorld();
    if (!serializable) {
        return false;
    }
    hkpWorld* world = serializable->GetWorld1();
    if (!world) {
        return false;
    }

    __m128 maxBound = kVec4_Neg3p40282e38;
    __m128 minBound = kVec4_3p40282e38;
    __m128 minCopy = minBound;
    BoundsPair localBounds;
    char buf[112];

    char* subObj = nullptr;
    if ((*(unsigned char*)&targetCell->cellFlags & 1) != 0 ||
        ((subObj = (char*)targetCell->worldSpace) != nullptr && TESWorldSpace_TestFlagsBit4(subObj))) {
        WorldLockGuard guard(((Struct_140402820_v8*)world)->userData);
        hkpSimulationIsland* listObj = world->fixedIsland;
        int count = listObj->entities.unk08;
        if (count > 0) {
            int idx = 0;
            uintptr_t offset = 0;
            do {
                Struct_140402820_entry* entry = (Struct_140402820_entry*)*(char**)((char*)listObj->entities.unk00 + offset);
                if (entry->world) {
                    char* mgr = (char*)world->broadPhase;
                    ((hkpBroadPhase*)mgr)->getAabb((char*)&entry->broadPhaseHandle, &localBounds);
                    maxBound = _mm_max_ps(maxBound, localBounds.maxv);
                    minBound = _mm_min_ps(minBound, localBounds.minv);
                    minCopy = minBound;
                }
                ++idx;
                offset += 8;
            } while (idx < listObj->entities.unk08);
        }
    } else if (grid) {
        unsigned int dim = grid->length;
        unsigned int y = 0;
        if (dim) {
            float scale = kFloat_0p1;
            do {
                for (unsigned int x = 0; x < dim; ++x) {
                    char** cellPtr = (char**)GridCellArray_Get((char*)grid, (char*)(uintptr_t)y, (char*)(uintptr_t)x);
                    Struct_140402820_cell* cell = (Struct_140402820_cell*)*cellPtr;
                    if (cell) {
                        CellMopp* node = (CellMopp*)ExtraDataList_GetCellHfCollision(&cell->extraDataList);
                        unsigned int numChildren = node->rigidBodySlotCount;
                        for (unsigned int j = 0; j < numChildren; ++j) {
                            Struct_140402820_child* child = (Struct_140402820_child*)((char**)node->rigidBodyEntries)[j];
                            Struct_140402820_data* data = (Struct_140402820_data*)child->havokBody;
                            if (data->world) {
                                if ((*(char*(__fastcall**)(char*))(*(char**)child + 0x138))((char*)child)) {
                                    {
                                        WorldLockGuard guard(ahkpWorld_GetUserData(world));
                                        char* mgr = (char*)world->broadPhase;
                                        ((hkpBroadPhase*)mgr)->getAabb((char*)&data->broadPhaseHandle, &localBounds);
                                        guard.Unlock();
                                    }
                                } else {
                                    char* child2 = ((char**)node->rigidBodyEntries)[j];
                                    (*(void(__fastcall**)(char*, char*))(*(char**)child2 + 0x1d0))(child2, buf);
                                    Struct_140402820_d2* d2 = (Struct_140402820_d2*)((Struct_140402820_j*)(((char**)node->rigidBodyEntries)[j]))->havokBody;
                                    char* p20 = d2 ? (char*)&d2->shape : nullptr;
                                    Struct_140402820_inner* inner = (Struct_140402820_inner*)((p20 && *(char**)p20) ? ((Struct_140402820_p20*)(*(char**)p20))->userData : nullptr);
                                    char* shape = inner->shape;
                                    (*(void(__fastcall**)(char*, char*, float, BoundsPair*))(*(char**)shape + 0x38))(
                                        shape, buf, scale, &localBounds);
                                }
                                maxBound = _mm_max_ps(maxBound, localBounds.maxv);
                                minBound = _mm_min_ps(minBound, localBounds.minv);
                                minCopy = minBound;
                            }
                            numChildren = node->rigidBodySlotCount;
                        }
                    }
                }
                ++y;
            } while (y < dim);
        }
    }

    _mm_storeu_ps((float*)&outBounds[0], minBound);
    _mm_storeu_ps((float*)&outBounds[1], maxBound);
    // retail: ucomiss + jz -> a NaN bound counts as equal (returns false); `!=` would return true for NaN
    {
        float mx = _mm_cvtss_f32(maxBound), mn = _mm_cvtss_f32(minCopy);
        return (mx < kFloat_Neg3p40282e38 || mx > kFloat_Neg3p40282e38) && (mn < kFloat_3p40282e38 || mn > kFloat_3p40282e38);
    }
}
