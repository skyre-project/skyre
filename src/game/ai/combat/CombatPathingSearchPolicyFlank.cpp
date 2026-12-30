// CombatPathingSearchPolicyFlank: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatPathingSearchPolicyFlank.h
#include "types/CombatPathingSearchPolicyFlank.h"
#include "types/CombatNavmeshSearch.h"
#include "types/Struct_14085efd0.h"
#include "types/Struct_1408963e0.h"
#include <intrin.h>
#include <math.h>
#include <stddef.h>
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/CombatNavmeshSearchParams.h"
#include "types/Struct_1404e9880.h"
#include "types/CombatFlankingSearchData.h"
#include "types/CombatNavmeshSearchState.h"
#include "types/CombatNavmeshSearchT.h"
#include "types/Struct_14089b3c0.h"
#include "types/Struct_14089b400.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include "types/NiRefObject.h"
#include "array_element.h"
#include "polymorphic_object.h"
#include "types/BGSSaveGameBuffer.h"
#include <windows.h>

namespace {
// Struct_140899e80_data_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140899e80_data_el {
    float distanceSquared;                        // 00  src: GUESS (medium)
    unsigned int locationIndex;                 // 04  src: GUESS (medium)
};
}

namespace {
// Struct_140899e80_arr_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140899e80_arr_base_el {
    unsigned char goalLocation[0x20];  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_14089af30_unk120: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14089af30_unk120 {
    unsigned char _pad_0[0x40];
    unsigned int flags;  // 40  src: GUESS (low)
};
}
namespace {
// Struct_140899e80_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140899e80_node {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140899e80_node) == 0x10, "Struct_140899e80_node layout");
}
// Opaque_140899e80_v90: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140899e80_v90;
namespace {
// Struct_140899e80_p168: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140899e80_p168 {
    unsigned char _pad_0[0x40];
    float parentHeading;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140899e80_p168) == 0x48, "Struct_140899e80_p168 layout");
}
namespace {
// Struct_140899e80_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140899e80_elem {
    unsigned char _pad_0[0x14];
    float positionX;                        // 14  src: GUESS (medium)
    float positionY;                        // 18  src: GUESS (medium)
    float positionZ;                        // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140899e80_elem) == 0x20, "Struct_140899e80_elem layout");
}
namespace {
// Struct_140899e80_elem_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140899e80_elem_ptr {
    unsigned char _pad_0[0x4];
    float centerAngle;                        // 04  src: GUESS (medium)
    float angleSpan;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140899e80_elem_ptr) == 0x10, "Struct_140899e80_elem_ptr layout");
}
namespace {
// Struct_140899e80_p50: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140899e80_p50 {
    void* unk00;  // 00
    unsigned char _pad_8[0x160];
    void* request;  // 168  // src: FO4_PDB (confidence: medium) (CombatNavmeshSearch::spRequest)
};
static_assert(sizeof(Struct_140899e80_p50) == 0x170, "Struct_140899e80_p50 layout");
}
namespace {
// Struct_140899e80_v53: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140899e80_v53 {
    unsigned char _pad_0[0x30];
    void* goalLocations;  // 30  src: GUESS (medium)
    unsigned char _pad_38[0x8];
    unsigned int goalLocationCount;  // 40  src: GUESS (medium)
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140899e80_v53) == 0x48, "Struct_140899e80_v53 layout");
}
namespace {
// Struct_140899e80_v36: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140899e80_v36 {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x1];
    unsigned char isGoalMode;  // 05  src: GUESS (low)
    unsigned char _pad_6[0x2];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140899e80_v36) == 0x10, "Struct_140899e80_v36 layout");
}
namespace {
// Struct_140899e80_a1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140899e80_a1::unk10; class not known)
struct Struct_140899e80_a1_unk10 {
    unsigned char _pad_0[0x30];
    char* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140899e80_a1_unk10) == 0x48, "Struct_140899e80_a1_unk10 layout");
}
namespace {
// Struct_140899e80_a1_unk50: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140899e80_a1::unk50; class not known)
struct Struct_140899e80_a1_unk50 {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0x8];  // 78  src: SHAPE (embedded object: address only)
    unsigned char _pad_80[0xE0];
    void* builder;  // 160  // src: FO4_PDB (confidence: medium) (CombatNavmeshSearch::pBuilder)
};
static_assert(sizeof(Struct_140899e80_a1_unk50) == 0x168, "Struct_140899e80_a1_unk50 layout");
}
namespace {
// Struct_140899e80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140899e80_a1 {
    unsigned char _pad_0[0x10];
    Struct_140899e80_a1_unk10* list;   // 10  src: GUESS (low)
    void* flankParams;                        // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    unsigned char visitedCells[0x4];           // 28  src: GUESS (medium)
    unsigned int capacity;                 // 2C  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    void* sentinel;  // 38  src: GUESS (medium)
    unsigned char _pad_40[0x8];
    void* entries;                        // 48  src: GUESS (medium)
    Struct_140899e80_a1_unk50* navmeshSearch;   // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_140899e80_a1) == 0x58, "Struct_140899e80_a1 layout");
}
namespace {
// Struct_140899e80_v23: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140899e80_v23 {
    unsigned char _pad_0[0x40];
    float baseAngle;  // 40  src: GUESS (low)
    unsigned char _pad_44[0x4];
    float minAngle;  // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
    float outerRadius;                        // 50  src: GUESS (low)
    float innerRadius;                        // 54  src: GUESS (low)
};
static_assert(sizeof(Struct_140899e80_v23) == 0x58, "Struct_140899e80_v23 layout");
}
namespace {
struct ScrapArray {
    void* unk0;
    char* data;
    unsigned int cap;
};

struct Vec3 {
    float x;
    float y;
    float z;
};

struct NavResult {
    int64_t a;
    int64_t b;
    float x;
    float y;
    float z;
};

struct OutLoc {
    int64_t a;
    int16_t b;
    int16_t pad1;
    int32_t pad2;
    float x;
    float y;
    float z;
    int32_t pad3;
};
}
extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" float DAT_1417e2820;
extern "C" float DAT_1417ed6a0;
extern "C" float DAT_1417ed6a8;
extern "C" float DAT_1417ed6b0;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_1418121c8;
extern "C" float DAT_141814590;
extern "C" float DAT_141839e64;
extern "C" float DAT_141868894;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be14;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5be64;
extern "C" __m128 DAT_141b5c730;
extern "C" float DAT_1420a20f8;
extern "C" float DAT_1420a2110;
extern "C" float DAT_1420a2128;
extern "C" float DAT_1420a2140;
extern "C" int DAT_1420a2158;
extern "C" int DAT_1420a2170;
extern "C" float DAT_1420a21a0;
extern "C" float DAT_1420a21b8;
extern "C" float DAT_1420a2260;
extern "C" float DAT_1420a2278;
extern "C" float DAT_1420a2290;
extern "C" float DAT_1420a22a8;
extern "C" float DAT_1420a22c0;
extern "C" float DAT_1420a22d8;
extern "C" float DAT_1420a22f0;
extern "C" float DAT_1420a2308;
extern "C" float DAT_1420a2320;
extern "C" float DAT_1420ced68;
extern "C" float DAT_1420ced6c;
extern "C" float DAT_1420ced70;
extern "C" void NiPoint3_Unitize(float* p);  // 1402b6540
extern "C" bool CombatTargetLocationSearch_ReserveGoalLocation(char* self, unsigned int nodeIndex);  // 140859e80
extern "C" unsigned CombatNavmeshSearchT_AddNode_5efd0(char* array, char* srcRecord, char* a3);  // 14085efd0
extern "C" unsigned char CombatUtilities_CheckPathingLineOfSight(char* a1, long long a2, long long a3);  // 140869400
extern "C" void BSTScatterTable_Insert_9c160(void* a1, void* a2, void* a3, void* a4);  // 14089c160
extern "C" int CombatPathingGoalPolicyFlank_GetClassType();  // 14089d8a0
extern "C" unsigned char CombatPathBuilder_CheckNavmeshPath(void* self, void* startPos, void* endPos);  // 1408df400
extern "C" bool CombatNavmeshSearch_HasReachableNavmeshPath(void* self, long long a2, void* a3);  // 1408df670
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* /*unused*/, void*** obj, unsigned int n, unsigned int a);  // 140ce09f0
extern "C" bool BSTArrayBase_InsertUninitialized(unsigned* count, void** alloc, char* data, unsigned cap, unsigned index, int elem);  // 140ce0ab0
extern "C" void BSTArrayBase_dtor_e0ca0(void* a);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" float NiPoint3_GetZAngleFromVector(float* v);  // 140edbdc0
extern "C" float NiPoint3_GetUnclampedZAngleFromVector(float* p);  // 140edbe70
extern "C" void* BSPathingLocation_ctor_b65c0(void* self);  // 1411b65c0
extern "C" char* BSPathingLocation_ctor(char* out, char* src);  // 1411b66b0
extern "C" unsigned* BSPathingLocation_ctor_b6950(unsigned* param_1, unsigned* param_2, long long param_3);  // 1411b6950
extern "C" void BSPathingLocation_dtor_b6ab0(void* self);  // 1411b6ab0
extern "C" bool BSPathingLocation_GetFastNavMeshTriLocation(unsigned* self, long long* out);  // 1411b6fc0
extern "C" unsigned char BSPathingLocation_HasNavMeshData(char* a);  // 1411b7080
extern "C" unsigned char BSPathingLocation_ResolveNavMeshInfo_b70b0(char* a);  // 1411b70b0
extern "C" __m128 sincosf_a8050(float x);  // 1415a8050
extern "C" void* crt_memset(void* dest, int Val, size_t Size);  // 1415a97f8
// 1415a97f8
namespace {
struct GuardAb0 {
    void* p;
    ~GuardAb0() {
        if (p) BSPathingLocation_dtor_b6ab0(p);
    }
};

__forceinline float fsel_max(float a, float b) {
    return _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

__forceinline float fsel_min(float a, float b) {
    return _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(a), _mm_set_ss(b)));
}

__forceinline float fsqrt_inline(float x) {
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x)));
}

__forceinline float fabs_inline(float x, __m128 mask) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), mask));
}

__forceinline float fneg_inline(float x, __m128 sign) {
    return _mm_cvtss_f32(_mm_xor_ps(_mm_set_ss(x), sign));
}
}
struct CombatNavmeshSearchParams;
namespace {
// Struct_14089af30_unk50: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089af30_unk50 {
    unsigned char _pad_0[0x120];
    char* searchNode;  // 120  src: GUESS (low)
};
static_assert(sizeof(Struct_14089af30_unk50) == 0x128, "Struct_14089af30_unk50 layout");
}
// Opaque_14089af30_query: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14089af30_query;
namespace {
// Struct_14089af30_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089af30_node {
    unsigned int key;                 // 00  src: GUESS (medium)
    unsigned char count;                // 04  src: GUESS (low)
    unsigned char _pad_5[0x3];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089af30_node) == 0x10, "Struct_14089af30_node layout");
}
extern "C" float CombatPathingSearchPolicyStandard_CalculateCost(CombatNavmeshSearchParams* self, void* a, void* b);  // 1408e3fc0
extern "C" float DAT_1420a20c8;
extern "C" float DAT_1420a20e0;
namespace {
// Struct_14089b040_unk160: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089b040_unk160 {
    unsigned char _pad_0[0x18];
    unsigned int startLocation;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089b040_unk160) == 0x1C, "Struct_14089b040_unk160 layout");
}
namespace {
// Struct_14089b040_v9_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089b040_v9_2 {
    unsigned char _pad_0[0x28];
    float startDirectionX;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089b040_v9_2) == 0x2C, "Struct_14089b040_v9_2 layout");
}
namespace {
// Struct_14089b040_unk168: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089b040_unk168 {
    unsigned char _pad_0[0x3B];
    unsigned char unk3B;  // 3B
};
static_assert(sizeof(Struct_14089b040_unk168) == 0x3C, "Struct_14089b040_unk168 layout");
}
namespace {
// Struct_14089b040_navmeshPath: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089b040_navmeshPath {
    unsigned char _pad_0[0x58];
    int directionIndex;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089b040_navmeshPath) == 0x5C, "Struct_14089b040_navmeshPath layout");
}
namespace {
// Struct_14089b040_sub168: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089b040_sub168 {
    unsigned char _pad_0[0x104];
    unsigned char requestFlags;  // 104  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089b040_sub168) == 0x105, "Struct_14089b040_sub168 layout");
}
namespace {
// Struct_14089b040_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14089b040_v9 {
    unsigned char _pad_0[0x10];
    float startX;                        // 10  src: GUESS (medium)
    float startY;                        // 14  src: GUESS (medium)
    float startZ;                        // 18  src: GUESS (medium)
    float goalX;                        // 1C  src: GUESS (low)
    float goalY;                        // 20  src: GUESS (low)
    float goalZ;                        // 24  src: GUESS (low)
    unsigned char _pad_28[0x4];
    float startDirectionY;                        // 2C  src: GUESS (medium)
    float startDirectionZ;                        // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
    float angle;                        // 40  src: GUESS (low)
    float fCombatFlankingGoalAngleNear;                        // 44  src: GUESS (low)
    unsigned int currentAngle;                 // 48  src: GUESS (low)
    float length;                        // 4C  src: GUESS (medium)
    float minVal;                        // 50  src: GUESS (low)
    float range;                        // 54  src: GUESS (medium)
    unsigned int directionIndex;                 // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089b040_v9) == 0x5C, "Struct_14089b040_v9 layout");
}
extern "C" void CombatPathingSearchPolicyStandard_InitFromActor(CombatNavmeshSearchState* self, const CombatNavmeshSearchT* combatNavmeshSearchT);  // 1408e4420
extern "C" float MapRangeClamped(float a1, float a2, float a3, float a4, float a5);  // 1408f1b90
extern "C" unsigned int DAT_1420a2188;
extern "C" float DAT_1420a21d0;
extern "C" float DAT_1420a21e8;
extern "C" float DAT_1420a2200;
extern "C" float DAT_1420a2218;
extern "C" float DAT_1420a2230;
extern "C" float DAT_1420a2248;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
struct StackBuf {
    long long pad[2];
    float x;
    float y;
    float z;
};
}
struct BGSSaveGameBuffer;
struct VObj;
extern "C" void CombatPathingSearchPolicyStandard_SaveGame(void* a, BGSSaveGameBuffer* b);  // 1408e44b0
extern "C" void CombatObject_Save(BGSSaveGameBuffer* stream, void* obj);  // 140854fa0
namespace {
// Struct_14089b400_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089b400_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x30];
    void* unk50;  // 50
};
static_assert(sizeof(Struct_14089b400_self) == 0x58, "Struct_14089b400_self layout");
}
extern "C" void CombatPathingSearchPolicyStandard_LoadGame(void* self, BGSLoadGameBuffer* s);  // 1408e45b0
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090
namespace {
// Struct_14089b4b0_entry_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089b4b0_entry_2 {
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];  // 04  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14089b4b0_entry_2) == 0x8, "Struct_14089b4b0_entry_2 layout");
}
namespace {
// Struct_14089b4b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14089b4b0_entry {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14089b4b0_entry) == 0x10, "Struct_14089b4b0_entry layout");
}
namespace {
// Struct_14089b4b0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089b4b0_src {
    unsigned char _pad_0[0x10];
    void* locationSearch;                        // 10  src: GUESS (low)
    void* flankParams;                        // 18  src: GUESS (low)
    unsigned char visitedCells[0x30];          // 20  src: GUESS (medium)
    long long navmeshSearch;                    // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_14089b4b0_src) == 0x58, "Struct_14089b4b0_src layout");
}
namespace {
// Struct_14089b4b0_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14089b4b0_dst {
    unsigned char _pad_0[0x10];
    void* locationSearch;                        // 10  src: GUESS (low)
    void* flankParams;                        // 18  src: GUESS (low)
    unsigned char visitedCells[0xC];           // 20  src: GUESS (medium)
    int capacity;                          // 2C  src: GUESS (medium)
    int freeCount;                          // 30  src: GUESS (medium)
    int freeIndex;                          // 34  src: GUESS (medium)
    unsigned char _pad_38[0x10];
    void* entries;                        // 48  src: GUESS (medium)
    long long navmeshSearch;                    // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_14089b4b0_dst) == 0x58, "Struct_14089b4b0_dst layout");
}
extern "C" void EmptyFunction_9e360(void*, void*);  // 14089e360
extern "C" long long BSTHashMapBase_ForEach(void* a, void* b);  // 14089c090
extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" int DAT_1432550c8;
extern "C" int DAT_1432550c4;
extern "C" unsigned int DAT_14369a278;
struct PathingStreamSaveGame;
namespace {
// Struct_1408e44b0_refObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e44b0_refObj {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408e44b0_refObj) == 0x10, "Struct_1408e44b0_refObj layout");
}
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
extern "C" PathingStreamSaveGame* PathingStreamSaveGame_ctor(void* a, void* b);  // 1407ac290
extern "C" void PathingStreamSaveGame_dtor(void* a);  // 1407ac2b0
// 1407ac2b0
namespace {
struct Guard {
    void* v[4];
    __forceinline Guard(char* b) { PathingStreamSaveGame_ctor(v, b); }
    ~Guard() { PathingStreamSaveGame_dtor(v); }
};
typedef void (*F5)(char*, const void*, unsigned, unsigned, unsigned);
}
struct PathingStreamLoadGame;
namespace {
// Struct_1408e45b0_refPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408e45b0_refPtr {
    char* unk00;                        // 00
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1408e45b0_refPtr) == 0x10, "Struct_1408e45b0_refPtr layout");
}
extern "C" PathingStreamLoadGame* PathingStreamLoadGame_ctor(PathingStreamLoadGame* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */);  // 1407abae0
extern "C" void PathingStreamLoadGame_dtor(void* a /* src: GUESS (low) */);  // 1407abb00
// 1407abb00
namespace {
struct Guard_1408e45b0 {
    char buf[0x20];  // src: GUESS (medium)
    Guard_1408e45b0(char* b /* src: GUESS (medium) */) { PathingStreamLoadGame_ctor((PathingStreamLoadGame*)buf, b); }
    ~Guard_1408e45b0() { PathingStreamLoadGame_dtor(buf); }
};
}

// sub_140899e80  name: CombatPathingSearchPolicyFlank::GetNodeConnections  // src: FO4_PDB (order: between 140899c20 and 14089af30; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 4586, here 4265)
// locals: src: GUESS (confidence: low) (named from their use)
// Reconstructs sub_140899e80: combat/pathing target position evaluation and navmesh location selection.
char CombatPathingSearchPolicyFlank::GetNodeConnections(Struct_1408963e0* fromNode /* src: GUESS (low) */, Struct_14085efd0* connections /* src: GUESS (low) */) {
    SKD_FN(140899e80);
    Struct_140899e80_a1* policy = (Struct_140899e80_a1*)this;
    Struct_140899e80_p50* v50_ptr = (Struct_140899e80_p50*)policy->navmeshSearch;
    float* pos_block = (float*)v50_ptr->request;  // src: GUESS (medium) (position floats at +0x58..+0x60)
    float goalX = pos_block[22];
    float goalY = pos_block[23];
    float v168_saved = goalY;
    float goalZ = pos_block[24];
    float goalZSaved = goalZ;

    float* flankData = (float*)policy->flankParams;
    float stepDistance = flankData[20] * fCombatFlankingStepDistanceMult;
    float best_radius = fCombatFlankingStepDistanceMax;  // src: GUESS (low) (clamped search radius)
    if (stepDistance <= best_radius) {
        best_radius = fsel_max(fCombatFlankingStepDistanceMin, stepDistance);
    }

    uint32_t nodeFlags = fromNode->unk40 & 0xF;
    uint32_t isMirrored = nodeFlags & 1;
    uint32_t mirrorSide = isMirrored;

    uint32_t ecx_tmp = nodeFlags >> 1;
    int edx_tmp = ((~ecx_tmp & 1) * 2 - 1) * ((ecx_tmp + 1) >> 1);
    uint64_t parentNode = (uint64_t)fromNode->unk48;
    u64 v132_ptr = parentNode;

    float sideSign = edx_tmp;
    float goalAngle = (sideSign * fCombatFlankingDirectionGoalAngleOffset + flankData[17]) * kFloat_0p01745329;
    float v136_f = goalAngle;

    float a2_z = fromNode->positionZ;
    float deltaZ = a2_z - goalZ;
    float a2_y = fromNode->positionY;
    float v2_sub = a2_y - goalY;
    float a2_x = fromNode->positionX;
    float v10_sub = a2_x - goalX;

    Vec3 goalOffset;
    goalOffset.x = v10_sub;
    goalOffset.y = v2_sub;
    goalOffset.z = deltaZ;

    Vec3 originOffset;
    originOffset.z = a2_z - flankData[9];
    originOffset.y = a2_y - flankData[8];
    originOffset.x = a2_x - flankData[7];

    float dist_sq = v10_sub * v10_sub + v2_sub * v2_sub + deltaZ * deltaZ;  // src: GUESS (medium) (squared distance to query point)
    float ang0 = NiPoint3_GetZAngleFromVector(&originOffset.x);

    Struct_140899e80_v23* flankParams = (Struct_140899e80_v23*)policy->flankParams;
    float angleFromBase;
    if (isMirrored) {
        angleFromBase = flankParams->baseAngle - ang0;
    } else {
        angleFromBase = ang0 - flankParams->baseAngle;
    }

    float two_pi = kFloat_6p283185;
    while (angleFromBase < 0.0f) {
        angleFromBase += two_pi;
    }
    if (angleFromBase > two_pi) {
        float neg_two_pi = kFloat_Neg6p283185;
        do {
            angleFromBase += neg_two_pi;
        } while (angleFromBase > two_pi);
    }
    float clampedAngle = fsel_max(angleFromBase, flankParams->minAngle);

    float* parentPos = (float*)fromNode->unk48;
    float parentHeading;
    if (parentPos) {
        Vec3 tmp_v;
        tmp_v.z = fromNode->positionZ - parentPos[8];
        tmp_v.y = fromNode->positionY - parentPos[7];
        tmp_v.x = fromNode->positionX - parentPos[6];
        parentHeading = NiPoint3_GetZAngleFromVector(&tmp_v.x);
    } else {
        Struct_140899e80_p50* navSearch = (Struct_140899e80_p50*)policy->navmeshSearch;
        Struct_140899e80_p168* requestBlock = (Struct_140899e80_p168*)navSearch->request;
        parentHeading = requestBlock->parentHeading;
    }
    float baseHeading = parentHeading;

    float inv_grid = kFloat_1_copy10 / fCombatFlankingLocationGridSize;
    int gx = inv_grid * fromNode->positionX;
    int gy = inv_grid * fromNode->positionY;
    uint64_t keyFlags = nodeFlags & 0xF;
    uint32_t cellKey = (((gx << 14) | (gy & 0x3FFF)) << 4) | (uint32_t)keyFlags;

    unsigned int cellHash = 0;
    BSCRC32_CRC_4Bytes(&cellHash, cellKey);

    char* cellTable = (char*)policy->entries;
    uint8_t hasCell = 0;
    uint8_t found_val = 0;
    if (cellTable) {
        uint32_t mask = policy->capacity - 1;
        Struct_140899e80_v36* cellEntry = ARRAY_ELEMENT(Struct_140899e80_v36, cellTable, (size_t)(cellHash & mask));
        if (cellEntry->next != nullptr) {
            while (cellEntry->key != cellKey) {
                cellEntry = (Struct_140899e80_v36*)cellEntry->next;
                if ((char*)cellEntry == (char*)policy->sentinel) {
                    goto not_found_1;
                }
            }
            found_val = cellEntry->isGoalMode;
            hasCell = 1;
        }
    }
not_found_1:
    uint32_t offsetIndex = 0;
    uint32_t isGoalMode = hasCell ? found_val : 0;
    uint32_t offsetCount = 1;
    if (clampedAngle > goalAngle) {
        isGoalMode = 1;
    }
    uint32_t savedGoalMode = isGoalMode;

    Struct_140899e80_v23* flankSettings = (Struct_140899e80_v23*)policy->flankParams;
    float checkDistance = flankSettings->outerRadius * fCombatFlankingGoalCheckDistanceMult;
    float maxCheckDistance = fCombatFlankingGoalCheckDistanceMax;
    if (checkDistance <= maxCheckDistance) {
        maxCheckDistance = fsel_max(checkDistance, fCombatFlankingGoalCheckDistanceMin);
    }

    __m128 abs_mask = kMask_AllA;
    float pi = kFloat_3p141593;
    float neg_pi = kFloat_Neg3p141593;

    char out_buf[0x110];  // src: GUESS (low) (scratch buffer passed to sub_14085efd0)
    Struct_14085efd0* result_out = connections;  // src: GUESS (low) (output slot, reassigned from connections)

    if ((uint8_t)isGoalMode && dist_sq < (maxCheckDistance * maxCheckDistance)) {
        float innerRadius = flankSettings->innerRadius;
        bool isInsideRadius = (innerRadius * innerRadius) > dist_sq;
        *(uint8_t*)&cellHash = isInsideRadius ? 1 : 0;

        float ang1 = NiPoint3_GetZAngleFromVector(&goalOffset.x);
        float turnDelta = (ang1 + pi) - parentHeading;
        if (turnDelta != 0.0f) {
            if (turnDelta < 0.0f) {
                if (turnDelta <= neg_pi) {
                    turnDelta += two_pi;
                }
            } else {
                if (turnDelta > pi) {
                    turnDelta = two_pi - turnDelta;
                }
            }
        }
        float turnMagnitude = fabs_inline(turnDelta, abs_mask);
        if (isInsideRadius || turnMagnitude < (fCombatFlankingMaxTurnAngleGoal * kFloat_0p01745329)) {
            Struct_140899e80_v53* candidateList = (Struct_140899e80_v53*)policy->list;
            float fromLocation[12];
            int candidateLocation[12];
            if (candidateList && candidateList->goalLocationCount != 0) {
                BSPathingLocation_ctor((char*)fromLocation, (char*)&fromNode->location);
                GuardAb0 fromLocationGuard{fromLocation};

                uint32_t candidateCount = policy->list->unk40;
                // ONE stack object in retail (rbp-0x60): {allocator +0, data +8, capacity +0x10, size +0x18}
                struct ScrapArrayFull {
                    ScrapArray a;
                    unsigned int size;
                } v148full = {{nullptr, nullptr, 0}, 0};
                static_assert(offsetof(ScrapArrayFull, size) == 0x18, "size");
                ScrapArray& sortedCandidates = v148full.a;
                unsigned int& sortedCount = v148full.size;
                BSTArrayBase_ctor((char*)&sortedCount);

                void* functor[2];
                functor[0] = vtbl_1417efb40;
                functor[1] = &sortedCandidates;
                BSTArrayBase_InitialReserve(&sortedCount, (void***)functor, candidateCount, 8);
                functor[0] = vtbl_1417e1408;

                uint32_t candidateIndex = 0;
                Struct_140899e80_v53* candidateSource = (Struct_140899e80_v53*)policy->list;
                if (candidateSource->goalLocationCount > 0) {
                    do {
                        char* candidateArray = (char*)candidateSource->goalLocations;
                        Struct_140899e80_elem* elem = ARRAY_ELEMENT(Struct_140899e80_elem, candidateArray, (size_t)candidateIndex);
                        float dz = elem->positionZ - fromNode->positionZ;
                        float dy = elem->positionY - fromNode->positionY;
                        float dx = elem->positionX - fromNode->positionX;
                        float candidateDistSq = dx * dx + dy * dy + dz * dz;

                        uint32_t insertIndex = 0xFFFFFFFF;
                        if (sortedCount == 0) {
                            insertIndex = 0;
                        } else {
                            int searchLow = 0;
                            int searchHigh = (int)sortedCount - 1;
                            if (searchHigh >= 0) {
                                while (insertIndex == 0xFFFFFFFF) {
                                    int mid = searchLow + ((searchHigh - searchLow) >> 1);
                                    float probeDistSq = ARRAY_ELEMENT(Struct_140899e80_data_el, sortedCandidates.data, (size_t)mid)->distanceSquared;
                                    if (candidateDistSq > probeDistSq) {
                                        searchLow = mid + 1;
                                    } else if (probeDistSq <= candidateDistSq) {
                                        insertIndex = mid;
                                    } else {
                                        searchHigh = mid - 1;
                                    }
                                    if (searchLow > searchHigh) {
                                        break;
                                    }
                                }
                            }
                            if (insertIndex == 0xFFFFFFFF) {
                                insertIndex = searchLow;
                                if (searchLow == -1) {
                                    goto skip_insert;
                                }
                            }
                        }
                        {
                            void* ins_func[2];
                            ins_func[0] = vtbl_1417efb40;
                            ins_func[1] = &sortedCandidates;
                            bool ok = BSTArrayBase_InsertUninitialized(&sortedCount, ins_func, sortedCandidates.data, sortedCandidates.cap, insertIndex, 8);
                            ins_func[0] = vtbl_1417e1408;
                            if (ok) {
                                ARRAY_ELEMENT(Struct_140899e80_data_el, sortedCandidates.data, (size_t)insertIndex)->distanceSquared = candidateDistSq;
                                *(uint32_t*)&ARRAY_ELEMENT(Struct_140899e80_data_el, sortedCandidates.data, (size_t)insertIndex)->locationIndex = candidateIndex;
                            }
                        }
                    skip_insert:
                        ++candidateIndex;
                        candidateSource = (Struct_140899e80_v53*)policy->list;
                    } while (candidateIndex < candidateSource->goalLocationCount);
                }

                goalY = v168_saved;
                isGoalMode = savedGoalMode;
                offsetCount = 1;

                uint32_t sortedIndex = 0;
                if (sortedCount > 0) {
                    float thresh_angle = kFloat_0p7853982;
                    while (true) {
                        uint32_t candidateSlot = *(uint32_t*)&ARRAY_ELEMENT(Struct_140899e80_data_el, sortedCandidates.data, (size_t)sortedIndex)->locationIndex;
                        char* arr_base = policy->list->unk30;
                        float* candidatePos = (float*)ARRAY_ELEMENT(Struct_140899e80_arr_base_el, arr_base, (size_t)candidateSlot);

                        Vec3 goalToCandidate;
                        goalToCandidate.z = goalZSaved - candidatePos[7];
                        goalToCandidate.y = goalY - candidatePos[6];
                        goalToCandidate.x = goalX - candidatePos[5];

                        Vec3 v146_v;
                        v146_v.z = candidatePos[7] - fromNode->positionZ;
                        v146_v.y = candidatePos[6] - fromNode->positionY;
                        v146_v.x = candidatePos[5] - fromNode->positionX;

                        float goalCandidateAngle = NiPoint3_GetZAngleFromVector(&goalToCandidate.x);
                        float nodeCandidateAngle = NiPoint3_GetZAngleFromVector(&v146_v.x);
                        float turnAngle = nodeCandidateAngle - goalCandidateAngle;
                        if (turnAngle != 0.0f) {
                            if (turnAngle < 0.0f) {
                                if (turnAngle <= neg_pi) {
                                    turnAngle += two_pi;
                                }
                            } else {
                                if (turnAngle > pi) {
                                    turnAngle = two_pi - turnAngle;
                                }
                            }
                        }
                        float absTurn = fabs_inline(turnAngle, abs_mask);
                        if (*(uint8_t*)&cellHash != 0 || absTurn < thresh_angle) {
                            BSPathingLocation_ctor_b6950((unsigned*)candidateLocation, (unsigned*)(candidatePos + 5), (long long)fromLocation);
                            if (BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)candidateLocation) &&
                                BSPathingLocation_HasNavMeshData((char*)candidateLocation) &&
                                CombatPathBuilder_CheckNavmeshPath(policy->navmeshSearch->builder, fromLocation, candidateLocation) &&
                                CombatTargetLocationSearch_ReserveGoalLocation((char*)policy->list, candidateSlot)) {
                                NavResult nr;
                                nr.x = 0.0f;
                                nr.y = 0.0f;
                                nr.z = 0.0f;
                                BSPathingLocation_GetFastNavMeshTriLocation((unsigned*)candidateLocation, (long long*)&nr);

                                float goalZCopy = goalZSaved;
                                float goalYCopy = v168_saved;
                                Vec3 diff_v;
                                diff_v.z = fromLocation[2] - goalZCopy;
                                diff_v.y = fromLocation[1] - goalYCopy;
                                diff_v.x = fromLocation[0] - goalX;

                                char* candidateBase = policy->list->unk30;
                                float diffAngle = NiPoint3_GetUnclampedZAngleFromVector(&diff_v.x);
                                Struct_140899e80_elem_ptr* elem_ptr = (Struct_140899e80_elem_ptr*)ARRAY_ELEMENT(Struct_140899e80_arr_base_el, candidateBase, (size_t)candidateSlot);
                                float headingError = diffAngle - elem_ptr->centerAngle;
                                if (headingError != 0.0f) {
                                    if (headingError < 0.0f) {
                                        if (headingError <= neg_pi) {
                                            headingError += two_pi;
                                        }
                                    } else {
                                        if (headingError > pi) {
                                            headingError = two_pi - headingError;
                                        }
                                    }
                                }
                                if (fabs_inline(headingError, abs_mask) < (elem_ptr->angleSpan * kFloat_0p5_copy3)) {
                                    NiPoint3_Unitize(&diff_v.x);
                                    float* stateOut = (float*)policy->flankParams;
                                    float s = stateOut[21];
                                    float nx = s * diff_v.x + goalX;
                                    float ny = s * diff_v.y + goalYCopy;
                                    float nz = s * diff_v.z + goalZCopy;
                                    stateOut[13] = nx;
                                    stateOut[14] = ny;
                                    stateOut[15] = nz;
                                }

                                OutLoc ol;
                                ol.a = nr.a;
                                ol.b = nr.b;
                                ol.x = nr.x;
                                ol.y = nr.y;
                                ol.z = nr.z;
                                result_out = connections;
                                CombatNavmeshSearchT_AddNode_5efd0((char*)result_out, (char*)&ol, out_buf);
                                crt_memset(&policy->navmeshSearch->unk78, 0, 0xA0);
                                BSPathingLocation_dtor_b6ab0(candidateLocation);
                                isGoalMode = savedGoalMode;
                                offsetCount = 1;
                                break;
                            }
                            BSPathingLocation_dtor_b6ab0(candidateLocation);
                        }
                        ++sortedIndex;
                        if (sortedIndex >= sortedCount) {
                            isGoalMode = savedGoalMode;
                            offsetCount = 1;
                            result_out = connections;
                            break;
                        }
                        goalY = v168_saved;
                    }
                } else {
                    result_out = connections;
                }

                if (sortedCandidates.data) {
                    BSScrapArrayAllocator_Deallocate(&sortedCandidates);
                    sortedCount = 0;
                }
                BSTArrayBase_dtor_e0ca0(&sortedCount);
                fromLocationGuard.p = nullptr;
                BSPathingLocation_dtor_b6ab0(fromLocation);
                parentNode = v132_ptr;
            } else {
                BSPathingLocation_ctor((char*)candidateLocation, (char*)&fromNode->location);
                GuardAb0 candidateLocationGuard{candidateLocation};

                void* navSearchBase = policy->navmeshSearch;
                int policyClassId = CombatPathingGoalPolicyFlank_GetClassType();
                Opaque_140899e80_v90* goalPolicy = (Opaque_140899e80_v90*)((CombatNavmeshSearch*)navSearchBase)->GetGoalPolicy(policyClassId);
                BSPathingLocation_ctor((char*)fromLocation, (char*)goalPolicy);

                if (BSPathingLocation_ResolveNavMeshInfo_b70b0((char*)fromLocation) &&
                    CombatNavmeshSearch_HasReachableNavmeshPath(policy->navmeshSearch->builder, (long long)candidateLocation, fromLocation)) {
                    NavResult nr;
                    nr.x = 0.0f;
                    nr.y = 0.0f;
                    nr.z = 0.0f;
                    BSPathingLocation_GetFastNavMeshTriLocation((unsigned*)fromLocation, (long long*)&nr);

                    OutLoc ol;
                    ol.a = nr.a;
                    ol.b = nr.b;
                    ol.x = nr.x;
                    ol.y = nr.y;
                    ol.z = nr.z;
                    result_out = connections;
                    CombatNavmeshSearchT_AddNode_5efd0((char*)result_out, (char*)&ol, out_buf);
                    crt_memset(&policy->navmeshSearch->unk78, 0, 0xA0);
                } else {
                    result_out = connections;
                }
                BSPathingLocation_dtor_b6ab0(fromLocation);
                candidateLocationGuard.p = nullptr;
                BSPathingLocation_dtor_b6ab0(candidateLocation);
                parentNode = v132_ptr;
            }
        }
    }

    float deg_to_rad = kFloat_0p01745329;
    if (result_out->unk18 == 0) {
        if ((uint8_t)isGoalMode && dist_sq < (best_radius * best_radius)) {
            best_radius = fsqrt_inline(dist_sq);
        }
        float* flankState = (float*)policy->flankParams;
        float stepScale = (sideSign * fCombatFlankingDirectionDistanceMult + kFloat_1_copy10) * (flankState[20] - flankState[21]);
        __m128 sign_mask = kMask_AllS_copy3;
        float dirZ = fneg_inline(goalOffset.z, sign_mask);
        float dirY = fneg_inline(goalOffset.y, sign_mask);
        float dirX = fneg_inline(goalOffset.x, sign_mask);

        Vec3 dir_vec;
        dir_vec.x = dirX;
        dir_vec.y = dirY;
        dir_vec.z = dirZ;

        float neg_deg_to_rad = kFloat_Neg0p01745329;
        if (!(uint8_t)isGoalMode) {
            float originX = originOffset.x;
            float originY = originOffset.y;
            float originZ = originOffset.z;
            float dist = fsqrt_inline(originX * originX + originY * originY + originZ * originZ);
            float stepRatio = fsel_max((dist - flankState[21]) / stepScale, 0.0f);

            float basisX = g_BSCubeMapCamera_SetFace_float_8;
            float basisY = g_BSCubeMapCamera_SetFace_float_7;
            float basisZ = g_BSCubeMapCamera_SetFace_float_6;
            if (mirrorSide) {
                basisX = fneg_inline(basisX, sign_mask);
                basisY = fneg_inline(basisY, sign_mask);
                basisZ = fneg_inline(basisZ, sign_mask);
            }
            float crossX = basisY * originX - basisZ * originY;
            float crossY = basisZ * originZ - basisX * originX;
            float crossZ = basisX * originY - basisY * originZ;

            float rot_deg = sideSign * fCombatFlankingDirectionRotateAngleOffset + fCombatFlankingRotateAngle;
            float rot_scale = mirrorSide ? deg_to_rad : kFloat_Neg0p01745329;
            __m128 sc = sincosf_a8050(rot_scale * rot_deg);
            float c_val = _mm_cvtss_f32(sc);
            float s_val = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));

            float bx = flankState[10];
            float by = flankState[11];
            float rotatedX = bx * c_val + by * s_val;
            float rotatedY = bx * s_val - by * c_val;

            float one = kFloat_1_copy10;
            float blendWeight = (clampedAngle / v136_f) * fsel_min(stepRatio, one);
            float overshoot;
            if (stepRatio > one) {
                overshoot = fsel_min(stepRatio * stepRatio - one, one);
            } else {
                overshoot = 0.0f;
            }

            float inv_111 = one - blendWeight;
            dirZ = blendWeight * crossX - overshoot * originZ;
            dirY = (blendWeight * crossY + inv_111 * rotatedX) - overshoot * originY;
            dirX = (blendWeight * crossZ + inv_111 * rotatedY) - overshoot * originX;

            neg_deg_to_rad = kFloat_Neg0p01745329;
            two_pi = kFloat_6p283185;
            pi = kFloat_3p141593;
        }

        float one = kFloat_1_copy10;
        float len = fsqrt_inline(dirY * dirY + dirX * dirX + dirZ * dirZ);
        float unitX, v117, v118;
        if (len > kFloat_1em6_copy2) {
            float inv_len = one / len;
            unitX = dirX * inv_len;
            v117 = dirY * inv_len;
            v118 = dirZ * inv_len;
            dir_vec.z = v118;
        } else {
            unitX = 0.0f;
            v117 = 0.0f;
            v118 = 0.0f;
            dir_vec.z = 0.0f;
        }
        dir_vec.y = v117;
        dir_vec.x = unitX;

        float neg_one = kFloat_Neg1;
        float turnBase = baseHeading;
        if (turnBase < kFloat_Max) {
            float ang_d = NiPoint3_GetZAngleFromVector(&dir_vec.x) - turnBase;
            float sign_d = 0.0f;
            if (ang_d != 0.0f) {
                sign_d = kFloat_1_copy10;
                if (ang_d < 0.0f) {
                    if (ang_d <= kFloat_Neg3p141593) {
                        ang_d += two_pi;
                    } else {
                        sign_d = neg_one;
                    }
                } else {
                    if (ang_d > pi) {
                        ang_d = two_pi - ang_d;
                        sign_d = neg_one;
                    }
                }
            }
            float max_ang = fCombatFlankingMaxTurnAngle * kFloat_0p01745329;
            if (fabs_inline(ang_d, kMask_AllA) > max_ang) {
                __m128 sc = sincosf_a8050(max_ang * sign_d + turnBase);
                unitX = _mm_cvtss_f32(sc);
                v117 = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
                dir_vec.x = unitX;
                dir_vec.y = v117;
                v118 = 0.0f;
                dir_vec.z = 0.0f;
            } else {
                v118 = dir_vec.z;
                v117 = dir_vec.y;
                unitX = dir_vec.x;
            }
        }

        float rad_scale = kFloat_0p01745329;
        if (parentNode != 0) {
            int count = (uint8_t)isGoalMode ? iCombatFlankingAngleOffsetGoalCount : iCombatFlankingAngleOffsetCount;
            offsetCount = count + 1;
        }
        if (offsetCount != 0) {
            while (true) {
                if (offsetIndex != 0) {
                    float side = (offsetIndex & 1) ? neg_one : kFloat_1_copy10;
                    float step_val = (float)((offsetIndex + 1) >> 1) * fCombatFlankingAngleOffset * side;
                    float max_step = fCombatFlankingAngleOffsetMax;
                    float min_step = fneg_inline(max_step, sign_mask);
                    if (step_val <= max_step) {
                        max_step = fsel_max(min_step, step_val);
                    }
                    float s_rad = (mirrorSide > 0) ? neg_deg_to_rad : rad_scale;
                    __m128 sc = sincosf_a8050(s_rad * max_step);
                    float c_val = _mm_cvtss_f32(sc);
                    float s_val = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
                    float nx = unitX * c_val + v117 * s_val;
                    unitX = unitX * s_val - v117 * c_val;
                    v117 = nx;
                }

                Vec3 cand_pos;
                cand_pos.z = v118 * best_radius + fromNode->positionZ;
                cand_pos.y = v117 * best_radius + fromNode->positionY;
                cand_pos.x = unitX * best_radius + fromNode->positionX;

                float ig = kFloat_1_copy10 / fCombatFlankingLocationGridSize;
                int cx = ig * cand_pos.x;
                int cy = cand_pos.y * ig;
                uint32_t cand_key = (((cx << 14) | (cy & 0x3FFF)) << 4) | (uint32_t)keyFlags;
                uint32_t key_slot = cand_key;
                unsigned int hash_out = 0;
                BSCRC32_CRC_4Bytes(&hash_out, cand_key);

                char* tbl = (char*)policy->entries;
                if (tbl) {
                    uint32_t mask = policy->capacity - 1;
                    Struct_140899e80_node* node = ARRAY_ELEMENT(Struct_140899e80_node, tbl, (size_t)(hash_out & mask));
                    if (node->next != 0) {
                        while (*(uint32_t*)node != cand_key) {
                            node = (Struct_140899e80_node*)*(char**)&node->next;
                            if ((char*)node == (char*)policy->sentinel) {
                                goto try_cand;
                            }
                        }
                        goto next_iter;
                    }
                }
            try_cand: {
                int v163_c[12];
                float v161_c[12];
                BSPathingLocation_ctor((char*)v163_c, (char*)&fromNode->location);
                GuardAb0 g163_c{v163_c};
                BSPathingLocation_ctor_b65c0(v161_c);
                GuardAb0 g161_c{v161_c};

                if (CombatUtilities_CheckPathingLineOfSight((char*)v163_c, (long long)&cand_pos, (long long)v161_c) &&
                    CombatPathBuilder_CheckNavmeshPath(policy->navmeshSearch->builder, v163_c, v161_c)) {
                    NavResult nr;
                    nr.x = 0.0f;
                    nr.y = 0.0f;
                    nr.z = 0.0f;
                    BSPathingLocation_GetFastNavMeshTriLocation((unsigned*)v161_c, (long long*)&nr);

                    OutLoc ol;
                    ol.a = nr.a;
                    ol.b = nr.b;
                    ol.x = nr.x;
                    ol.y = nr.y;
                    ol.z = nr.z;
                    CombatNavmeshSearchT_AddNode_5efd0((char*)connections, (char*)&ol, out_buf);

                    uint8_t flags[4];
                    flags[0] = offsetIndex;
                    flags[1] = isGoalMode;
                    BSTScatterTable_Insert_9c160(&policy->visitedCells, &key_slot, flags, &cellHash);
                }
            }
            next_iter:
                ++offsetIndex;
                if (offsetIndex >= offsetCount) {
                    break;
                }
                v118 = dir_vec.z;
                v117 = dir_vec.y;
                unitX = dir_vec.x;
                rad_scale = kFloat_0p01745329;
            }
        }
    }
    return 1;
}

// sub_14089af30  name: CombatPathingSearchPolicyFlank::CalculateCost  // src: LE_MAP (?CalculateCost@CombatPathingSearchPolicyFlank@@QAEMABUBSFastNavmeshTriLocation@@0@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// Scores a point: base score from sub_1408e3fc0, then scaled by the count stored for a hashed grid key (sub_14089af30).
float CombatPathingSearchPolicyFlank::CalculateCost(void* query__p, Struct_1404e9880* point /* src: GUESS (medium) */) {
    SKD_FN(14089af30);
    CombatNavmeshSearchParams* self /* src: GUESS (medium) */ = (CombatNavmeshSearchParams*)this;
    Opaque_14089af30_query* query /* src: GUESS (low) */ = (Opaque_14089af30_query*)query__p;
    float baseScore = CombatPathingSearchPolicyStandard_CalculateCost(self, query, point);  // src: GUESS (medium)
    float score = baseScore;  // src: GUESS (medium)
    unsigned flags = *(unsigned*)&((Struct_14089af30_unk120*)(((Struct_14089af30_unk50*)self->search)->searchNode))->flags & 0xF;  // src: GUESS (medium)
    if (flags >> 1) {
        float halfCount = (float)(long long)(((flags >> 1) + 1) >> 1);  // src: GUESS (low)
        score = baseScore * (halfCount * fCombatFlankingDirectionOffsetCostMult);
    }
    float scale = kFloat_1_copy10 / fCombatFlankingLocationGridSize;  // src: GUESS (low)
    unsigned key = flags | (0x10u * (((unsigned)((int)(scale * point->locationX) << 0xE))  // src: GUESS (low)
                                     | ((unsigned)(int)(scale * point->locationY) & 0x3fffu)));
    unsigned hash;  // src: GUESS (low)
    ((void (*)(void* out, unsigned long long key))BSCRC32_CRC_4Bytes)(&hash, key);  // src: GUESS (low)
    char* buckets = (char*)self->locationCountEntries;  // src: GUESS (medium)
    if (buckets) {
        // hashed key selects a bucket; walk its chain for the matching key
        unsigned bucketIndex = (self->flags - 1) & hash;  // src: GUESS (medium)
        Struct_14089af30_node* node = &((Struct_14089af30_node*)buckets)[(unsigned long long)bucketIndex];  // src: GUESS (medium)
        if (node->next) {
            while (node->key != key) {
                node = (Struct_14089af30_node*)node->next;
                if ((char*)node == (char*)self->locationCountSentinel)
                    return score;  // src: GUESS (low)
            }
            unsigned char count = node->count;  // src: GUESS (medium)
            if (count) {
                float multiplier = (float)(int)(((unsigned)count + 1) >> 1) * fCombatFlankingAngleOffsetCostMult;  // src: GUESS (low)
                score = score * multiplier;
            }
        }
    }
    return score;  // src: GUESS (low)
}

// sub_14089b040  name: CombatPathingSearchPolicyFlank::Setup  // src: LE_MAP (?Setup@CombatPathingSearchPolicyFlank@@QAEXPAVCombatNavmeshSearch@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14089b040: initializes/updates actor/movement trajectory state and runs step callbacks
void* CombatPathingSearchPolicyFlank::Setup(CombatNavmeshSearchT* navSearch /* src: GUESS (medium) */) {
    SKD_FN(14089b040);
    CombatNavmeshSearchState* flankState = (CombatNavmeshSearchState*)this;
    CombatPathingSearchPolicyStandard_InitFromActor(flankState, navSearch);
    flankState->owner = navSearch;

    StackBuf buf;
    *(long long*)&buf.x = 0;
    buf.z = 0.0f;

    BSPathingLocation_GetFastNavMeshTriLocation(&((Struct_14089b040_unk160*)navSearch->builder)->startLocation, buf.pad);

    CombatNavmeshSearchT* search = (CombatNavmeshSearchT*)flankState->owner;  // src: GUESS (confidence: low) (read off the code: search -> CombatNavmeshSearchT)
    char* vtblPtr = *(char**)search;
    int goalClassType = CombatPathingGoalPolicyFlank_GetClassType();  // src: GUESS (confidence: medium)
    float* goalPolicy = ((float* (*)(void*, int))((const CombatNavmeshSearch_vtbl*)(vtblPtr))->GetGoalPolicy)(search, goalClassType);  // src: GUESS (confidence: high)
    float* goalData = goalPolicy;
    Struct_14089b040_v9* pathData = (Struct_14089b040_v9*)flankState->navmeshPath;

    Struct_14089b040_sub168* sub168 = (Struct_14089b040_sub168*)navSearch->request;
    if ((sub168->requestFlags & 1) == 0) {
        pathData->startX = buf.x;
        pathData->startY = buf.y;
        pathData->startZ = buf.z;

        float goalX = goalPolicy[4];
        pathData->goalX = goalX;
        float goalY = goalPolicy[5];
        pathData->goalY = goalY;
        float goalZ = goalPolicy[6];
        pathData->goalZ = goalZ;

        float dx = pathData->startX - goalX;
        float dy = pathData->startY - goalY;
        float dz = pathData->startZ - goalZ;

        float lenSq = (dy * dy + dx * dx) + dz * dz;
        float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));

        if (len > kFloat_1em6_copy2) {
            float inv = kFloat_1_copy10 / len;
            dz *= inv;
            dy *= inv;
            dx *= inv;
        } else {
            len = 0.0f;
            dz = 0.0f;
            dy = 0.0f;
            dx = 0.0f;
        }

        float* dir = &((Struct_14089b040_v9_2*)pathData)->startDirectionX;
        dir[0] = dx;
        pathData->startDirectionY = dy;
        pathData->startDirectionZ = dz;
        pathData->length = len;

        pathData->angle = NiPoint3_GetZAngleFromVector(dir);

        unsigned int i = 0;
        float curLen = pathData->length;
        pathData->fCombatFlankingGoalAngleNear = fCombatFlankingGoalAngleNear;
        pathData->currentAngle = 0;

        if (curLen > fCombatFlankingNearDistance + pathData->range) {
            float minVal = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(curLen), _mm_set_ss(pathData->minVal)));
            pathData->minVal = minVal;
            pathData->fCombatFlankingGoalAngleNear = MapRangeClamped(curLen, fCombatFlankingGoalAngleFarMinDistance, fCombatFlankingGoalAngleFarMaxDistance, fCombatFlankingGoalAngleFarMin, fCombatFlankingGoalAngleFarMax);
        }

        ((Struct_14089b040_unk168*)navSearch->request)->unk3B = 0;

        if (iCombatFlankingDirectionOffsetCount + 1 != 0) {
            int odd = 1;
            do {
                ((Struct_14089b040_navmeshPath*)flankState->navmeshPath)->directionIndex = i * 2;
                ((void (*)(void*, void*, float))(*(CombatNavmeshSearchT_vtbl**)navSearch)->AddStartNode)(navSearch, &buf, 0.0f);
                ((Struct_14089b040_navmeshPath*)flankState->navmeshPath)->directionIndex = odd;
                ((void (*)(void*, void*, float))(*(CombatNavmeshSearchT_vtbl**)navSearch)->AddStartNode)(navSearch, &buf, 0.0f);
                ++i;
                odd += 2;
            } while (i < iCombatFlankingDirectionOffsetCount + 1);
        }
    } else {
        unsigned int i = 0;
        unsigned int flag = pathData->directionIndex & 1;
        if (iCombatFlankingDirectionOffsetCount + 1 != 0) {
            unsigned int step = flag;
            do {
                ((Struct_14089b040_navmeshPath*)flankState->navmeshPath)->directionIndex = step;
                ((void (*)(void*, void*, float))(*(CombatNavmeshSearchT_vtbl**)navSearch)->AddStartNode)(navSearch, &buf, 0.0f);
                ++i;
                step += 2;
            } while (i < iCombatFlankingDirectionOffsetCount + 1);
            pathData = (Struct_14089b040_v9*)flankState->navmeshPath;
        }

        float diff[4];
        float dx = buf.x - goalData[4];
        float dy = buf.y - goalData[5];
        diff[0] = dx;
        float dz = buf.z - goalData[6];
        diff[1] = dy;
        diff[2] = dz;

        float prevAngle = pathData->angle;
        float newAngle = NiPoint3_GetZAngleFromVector(diff);

        float delta;
        if (flag) {
            delta = prevAngle - newAngle;
        } else {
            delta = newAngle - prevAngle;
        }

        float twoPi = kFloat_6p283185;
        while (delta < 0.0f) {
            delta += twoPi;
        }
        if (delta > twoPi) {
            float negTwoPi = kFloat_Neg6p283185;
            do {
                delta += negTwoPi;
            } while (delta > twoPi);
        }

        CombatFlankingSearchData* state = (CombatFlankingSearchData*)flankState->navmeshPath;  // src: GUESS (confidence: low) (read off the code: state -> CombatFlankingSearchData)
        *(float*)&state->currentAngle = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(delta), _mm_set_ss(*(float*)&state->currentAngle)));
    }

    CombatFlankingSearchData* res = (CombatFlankingSearchData*)flankState->navmeshPath;  // src: GUESS (confidence: low) (read off the code: res -> CombatFlankingSearchData)
    *(float*)&res->chosenLocation[0] = NiPoint3_ZERO;
    *(float*)&res->chosenLocation[4] = g_HighProcessData_ctor_float;
    *(float*)&res->chosenLocation[8] = g_HighProcessData_ctor_float_2;
    return res;
}

// sub_14089b3c0  name: CombatPathingSearchPolicyFlank::SaveGame  // src: FO4_PDB (?SaveGame@CombatPathingSearchPolicyFlank@@QEBAXPEAVBGSSaveGameBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 7.5 above the next one)
// sub_14089b3c0: calls sub_1408e44b0(a1,a2), then sub_140854fa0(a2, a1->+0x10) and tail-calls sub_140854fa0(a2, a1->+0x18).
// Known callees: sub_1408e44b0 = VCombatPathDestination::SaveGame, sub_140854fa0 = SaveObjectReference.
void CombatPathingSearchPolicyFlank::SaveGame(void* stream__p) {
    SKD_FN(14089b3c0);
    Struct_14089b3c0* self /* src: GUESS (low) */ = (Struct_14089b3c0*)this;
    VObj* stream /* src: GUESS (medium) */ = (VObj*)stream__p;
    CombatPathingSearchPolicyStandard_SaveGame(self, (BGSSaveGameBuffer*)stream);
    // self holds two VObj* members at +0x10 and +0x18; both are written to the same stream
    CombatObject_Save((BGSSaveGameBuffer*)stream, self->unk10);
    CombatObject_Save((BGSSaveGameBuffer*)stream, self->unk18);
}

// sub_14089b400  name: CombatPathingSearchPolicyFlank::LoadGame  // src: FO4_PDB (?LoadGame@CombatPathingSearchPolicyFlank@@QEAAXPEAVBGSLoadGameBuffer@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.7, 6.6 above the next one)
void* CombatPathingSearchPolicyFlank::LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    SKD_FN(14089b400);
    Struct_14089b400* self /* src: GUESS (medium) */ = (Struct_14089b400*)this;
    CombatPathingSearchPolicyStandard_LoadGame(self, stream);
    CombatProjectileAimController* newObj10 = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile long* oldObj10 = (volatile long*)self->unk10;  // src: GUESS (medium)
    if (oldObj10 != (volatile long*)newObj10) {
        if (newObj10)
            _InterlockedIncrement((volatile long*)(&newObj10->_refCount));
        self->unk10 = newObj10;
        // Release the previous refcounted object; the last reference frees it via vtable slot 1.
        if (oldObj10 && _InterlockedExchangeAdd(oldObj10 + 2, -1) == 1)
            ((void (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj10)->DeleteThis)(oldObj10);
    }
    CombatProjectileAimController* lastObj18 = ReadTaggedObject_55090(stream);  // src: GUESS (medium)
    volatile long* oldObj18 = (volatile long*)self->unk18;  // src: GUESS (medium)
    if (oldObj18 != (volatile long*)lastObj18) {
        if (lastObj18)
            _InterlockedIncrement((volatile long*)&lastObj18->_refCount);
        self->unk18 = lastObj18;
        if (oldObj18 && _InterlockedExchangeAdd(oldObj18 + 2, -1) == 1)
            lastObj18 = (CombatProjectileAimController*)((void* (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj18)->DeleteThis)(oldObj18);
    }
    self->unk50 = 0;
    return lastObj18;  // src: GUESS (low)
}

// sub_14089b4b0  name: CombatPathingSearchPolicyFlank::operator=  // src: LE_MAP (??4CombatPathingSearchPolicyFlank@@QAEXABV0@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
long long CombatPathingSearchPolicyFlank::sub_14089b4b0(void* srcp__p) {
    SKD_FN(14089b4b0);
    Struct_14089b4b0_dst* dstp /* src: GUESS (medium) */ = (Struct_14089b4b0_dst*)this;
    Struct_14089b4b0_src* srcp /* src: GUESS (medium) */ = (Struct_14089b4b0_src*)srcp__p;
    Struct_14089b4b0_dst* dst = dstp;  // src: GUESS (medium)
    Struct_14089b4b0_src* src = srcp;  // src: GUESS (medium)
    _mm_storeu_ps((float*)dst, _mm_loadu_ps((float*)src));

    // Shared-pointer slot at +0x10: retain new, release old when different.
    NiRefObject* oldPtr10 = (NiRefObject*)dst->locationSearch;  // src: GUESS (medium)
    NiRefObject* newPtr10 = (NiRefObject*)src->locationSearch;  // src: GUESS (medium)
    if (oldPtr10 != newPtr10) {
        if (newPtr10)
            _InterlockedIncrement((volatile long*)&newPtr10->_refCount);
        dst->locationSearch = newPtr10;
        if (oldPtr10 && _InterlockedExchangeAdd((volatile long*)&oldPtr10->_refCount, -1) == 1)
            oldPtr10->DeleteThis();
    }

    // Shared-pointer slot at +0x18: same retain/release pattern.
    NiRefObject* oldPtr18 = (NiRefObject*)dst->flankParams;  // src: GUESS (medium)
    NiRefObject* newPtr18 = (NiRefObject*)src->flankParams;  // src: GUESS (medium)
    if (oldPtr18 != newPtr18) {
        if (newPtr18)
            _InterlockedIncrement((volatile long*)&newPtr18->_refCount);
        dst->flankParams = newPtr18;
        if (oldPtr18 && _InterlockedExchangeAdd((volatile long*)&oldPtr18->_refCount, -1) == 1)
            oldPtr18->DeleteThis();
    }

    // Element array at +0x20 (count at +0x2C): clear used entries, then rebind the range.
    if ((char*)&src->visitedCells != (char*)&dst->visitedCells) {
        Struct_14089b4b0_entry* entry = (Struct_14089b4b0_entry*)dst->entries;  // src: GUESS (medium)
        int count;  // src: GUESS (medium)
        if (entry) {
            count = dst->capacity;
            if (count) {
                do {
                    --count;
                    if (entry->next) {
                        EmptyFunction_9e360(entry, ((Struct_14089b4b0_entry_2*)entry)->unk04);
                        entry->next = 0;
                    }
                    ++entry;
                } while (count);
                count = dst->capacity;
            }
        } else {
            dst->capacity = 0;
            count = 0;
        }
        dst->freeCount = count;
        dst->freeIndex = count;
        char* arrayRef = (char*)&dst->visitedCells;  // src: GUESS (low)
        BSTHashMapBase_ForEach(&src->visitedCells, &arrayRef);
    }

    long long value = src->navmeshSearch;  // src: GUESS (medium)
    dst->navmeshSearch = value;
    return value;  // src: GUESS (low)
}

// sub_14089d9c0  name: CombatPathingSearchPolicyFlank::GetClassType  // src: LE_MAP (?GetClassType@CombatPathingSearchPolicyFlank@@SAIXZ, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 3)
// static
int CombatPathingSearchPolicyFlank::GetClassType() {
    SKD_FN(14089d9c0);
    if (CombatPathingSearchPolicyFlank_GetClassType_guard <= *(int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x2a08))
        return CombatPathingSearchPolicyFlank_GetClassType_static_int;
    try {
        crt_Init_thread_header(&CombatPathingSearchPolicyFlank_GetClassType_guard);
        if (CombatPathingSearchPolicyFlank_GetClassType_guard != -1)
            return CombatPathingSearchPolicyFlank_GetClassType_static_int;
        unsigned policy = 0;  // src: GUESS (medium) (holds the value resolved from the setting name)
        BSCRC32_GenerateCRC_e2240(&policy, "CombatPathingSearchPolicyFlank", 0);
        CombatPathingSearchPolicyFlank_GetClassType_static_int = policy;
        crt_Init_thread_footer(&CombatPathingSearchPolicyFlank_GetClassType_guard);
        return CombatPathingSearchPolicyFlank_GetClassType_static_int;
    } catch (...) {
        throw;
    }
}

// sub_1408e44b0  name: CombatPathingSearchPolicyStandard::SaveGame  // src: FO4_PDB (CombatPathingSearchPolicyStandard::SaveGame, confidence: high; stands at the same place in 4 paired functions; 4 neighbours of the same source file paired; size 0.7; callees same 2, other 2)
// Writes four bytes at src+8..src+11 to buf (BGSSaveGameBuffer::SaveDataEndian), holding a ref on *src's object.
// sub_1408e44b0: stack-guard acquire of *a1 (refcounted), 4 byte writes via sub_140639f00, release.
void CombatPathingSearchPolicyFlank::SaveGame_1408e44b0(BGSSaveGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1408e44b0);
    Struct_14089b3c0* src /* src: GUESS (medium) */ = (Struct_14089b3c0*)this;
    Guard guard((char*)buf);  // src: GUESS (low)
    Struct_1408e44b0_refObj* refObj = (Struct_1408e44b0_refObj*)src->unk00;  // src: GUESS (medium)
    if (refObj)
        _InterlockedIncrement((volatile long*)&refObj->refCount);
    // Guard vtable slot 0x60 (slot 12) takes the object pointer by address.
    (*(void (**)(void*, void*))(*(char**)guard.v + 0x60))(guard.v, &refObj);
    ((F5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &src->unk08[0], 1u, 1u, 0u);
    ((F5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &src->unk09[0], 1u, 1u, 0u);
    ((F5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &src->unk0A[0], 1u, 1u, 0u);
    ((F5)BGSSaveGameBuffer_SaveDataEndian)((char*)buf, &src->unk0B[0], 1u, 1u, 0u);
    // Drop our ref; if it was the last one, call the object's vtable slot 0 (destructor).
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->refCount, -1) == 1)
        ((PolymorphicObject*)refObj)->DeletingDtor(1);
}

// sub_1408e45b0  name: CombatPathingSearchPolicyStandard::LoadGame  // src: FO4_PDB (CombatPathingSearchPolicyStandard::LoadGame, confidence: high; stands at the same place in 7 paired functions; 2 neighbours of the same source file paired; size 1.02; callees same 3, other 0)
// Reads a refcounted pointer and four flag bytes from the source buffer into out.
// sub_1408e45b0: builds a local guard object, fetches a refcounted ptr via vfunc +0x68, stores it at a1, sets four flag bytes, releases the ref, destroys the guard.
void CombatPathingSearchPolicyFlank::LoadGame_1408e45b0(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(1408e45b0);
    char* out /* src: GUESS (medium) */ = (char*)this;
    Struct_1408e45b0_refPtr* refPtr = 0;  // src: GUESS (medium)
    {
        Guard_1408e45b0 g((char*)buffer);  // src: GUESS (medium)
        (*(void (**)(void*, long long*))(*(char**)g.buf + 0x68))(g.buf, (long long*)&refPtr);
        *(long long*)out = (long long)refPtr;
        buffer->LoadDataEndian(out + 8, 1u);
        buffer->LoadDataEndian(out + 9, 1u);
        buffer->LoadDataEndian(out + 0xA, 1u);
        buffer->LoadDataEndian(out + 0xB, 1u);
        // Release the reference taken above; destroy the object when the count drops to zero.
        if (refPtr && _InterlockedExchangeAdd((volatile long*)&refPtr->refCount, -1) == 1)
            ((PolymorphicObject*)refPtr)->DeletingDtor(1);
    }
}
