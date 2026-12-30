// BGSWorldLocation: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSWorldLocation.h
#include "types/BGSWorldLocation.h"
#include "polymorphic_object.h"
#include "types/TESObjectCELL.h"
#include "types/CombatPath.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include <stdint.h>
#include <intrin.h>
#include <windows.h>
#include <new>
#include "mem_tag_scope_field64.h"
#include "skd_ints.h"
#include <stddef.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
#include "types/BGSSaveGameBuffer.h"

namespace {
// Struct_1402a0e50_form: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402a0e50_form {
    unsigned char _pad_0[0x1A];
    signed char formType;  // 1A  src: GUESS (medium)
};
}

namespace {
// Struct_1402a0ef0_a1_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402a0ef0_a1_2 {
    unsigned char _pad_0[0x10];
    long long locationSpace;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1402a0ef0_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402a0ef0_a1 {
    unsigned char _pad_0[0x10];
    long long locationSpace;  // 10  src: GUESS (medium)
};
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);
#pragma pack(push, 1)
#pragma pack(pop)
namespace {
// Struct_1402a0e50_out3C: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a0e50_out3C {
    void* form;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1402a0e50_out3C) == 0x8, "Struct_1402a0e50_out3C layout");
}
namespace {
// Struct_1402a0e50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a0e50_self {
    unsigned char _pad_0[0x10];
    unsigned long long cellOrWorld;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a0e50_self) == 0x18, "Struct_1402a0e50_self layout");
}
extern "C" TESObjectCELL* sub_1402a0cf0(long long);
extern "C" unsigned char TES_IsCellLoaded(long long, TESObjectCELL* obj, unsigned char flag);
extern "C" long long DAT_1432303b8;
extern "C" char DAT_1417ed6a8[];
namespace {
struct CellPoint {
    float x;
    float y;
    float z;
    unsigned int pad;
    void* cell;
};
}
namespace {
struct TaggedPos {
    float x;
    float y;
    float z;
    uint32_t pad0C;
    uint64_t space;
};
}
namespace {
// Struct_1402a0cf0_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402a0cf0_owner {
    unsigned char _pad_0[0x1A];
    signed char formType;  // +1A  src: GUESS (medium)
    unsigned char _pad_1B[0x49];
    unsigned int bucketCount;  // 64  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    char* sentinel;  // 70  src: GUESS (medium)
    unsigned char _pad_78[0x8];
    char* buckets;  // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_1402a0cf0_owner) == 0x88, "Struct_1402a0cf0_owner layout");
}
namespace {
// Struct_1402a0cf0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402a0cf0_node {
    unsigned int cellKey;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* match;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a0cf0_node) == 0x18, "Struct_1402a0cf0_node layout");
}
namespace {
// Struct_1402a0cf0_pos: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402a0cf0_pos {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* worldSpaceOrCell;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402a0cf0_pos) == 0x18, "Struct_1402a0cf0_pos layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key) throw(...);
extern "C" __declspec(thread) unsigned char bsa2_tlsFlag5d8;  // module TLS +0x5d8
extern "C" void BSReadWriteLock_LockForRead(void* lock) throw(...);
extern "C" void BSReadWriteLock_UnlockForRead(void* p /* src: GUESS (low) */) throw(...);
extern "C" char DAT_1431df4d0[];
extern "C" unsigned DAT_14369a278;
namespace {
struct LockGuard {
    unsigned* p;  // src: GUESS (medium)
    LockGuard(unsigned* l /* src: GUESS (medium) */) : p(l) { BSReadWriteLock_LockForRead(l); }
    ~LockGuard() { BSReadWriteLock_UnlockForRead(p); }
};
}
struct TES;
struct TESObjectCELL;
namespace {
// Struct_1402a1070_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402a1070_src {
    unsigned char _pad_0[0x10];
    unsigned long long space;  // 10  // src: FO4_PDB (confidence: medium) (BGSWorldLocation::pSpace)
};
static_assert(sizeof(Struct_1402a1070_src) == 0x18, "Struct_1402a1070_src layout");
}

// sub_1402a10c0  name: BGSWorldLocation::LoadGame  // src: FO4_PDB (BGSWorldLocation::LoadGame, Diaphora partial match (Local affinity, ratio 0.824), agrees with candidate rank 1)
TESForm* BGSWorldLocation::LoadGame(BGSLoadGameBuffer* buf /* src: GUESS (medium) */) {
    SKD_FN(1402a10c0);
    CombatPath* self = (CombatPath*)this;
    TESForm* form;  // src: GUESS (medium) resolved form
    buf->LoadDataEndian(self, 12);
    unsigned formKey = 0;  // src: GUESS (medium) read from load buffer
    buf->ReadTag3((int*)&formKey);
    form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (low)
    *(TESForm**)&self->actor = form;
    if (form) {
        uint8_t formType = form->formType;  // src: GUESS (low)
        if (formType == 0x3c) {
            if (*((unsigned char*)&((TESObjectCELL*)form)->cellFlags) & 1)
                return form;  // src: GUESS (low)
        } else if (formType == 0x47) {
            return form;  // src: GUESS (low)
        }
        // reject forms whose type is not accepted here
        *(TESForm**)&self->actor = 0;
    }
    return form;  // src: GUESS (low)
}

// sub_1402a0e50  name: BGSWorldLocation::GetCellOrWorld  // src: FO4_PDB (BGSWorldLocation::GetCellOrWorld, Diaphora partial match (Local affinity, ratio 0.915), agrees with candidate rank 1)
// Checks form at +0x10 for formType 0x47 or 0x3C and writes to the matching output slot.
bool BGSWorldLocation::GetCellOrWorld(void* out3C__p, void* out47__p) {
    SKD_FN(1402a0e50);
    const Struct_1402a0e50_self* self = (const Struct_1402a0e50_self*)this;
    Struct_1402a0e50_out3C* out3C = (Struct_1402a0e50_out3C*)out3C__p;
    Struct_1402a0e50_out3C* out47 = (Struct_1402a0e50_out3C*)out47__p;
    void* form = (void* const)self->cellOrWorld;
    if (form) {
        uint8_t formType = ((Struct_1402a0e50_form*)form)->formType;
        if (formType == 0x47) {
            out47->form = form;
            out3C->form = nullptr;
            return true;
        }
        if (formType == 0x3C) {
            out3C->form = form;
            out47->form = nullptr;
            return true;
        }
    }
    return false;
}

// sub_1402a0ec0  name: BGSWorldLocation::IsLocationAttached  // src: FO4_PDB (BGSWorldLocation::IsLocationAttached, exact hash of the masked bytes, unique on both sides)
// sub_1402a0ec0: if sub_1402a0cf0(a1) yields an object, return sub_1401a2200(DAT_1432303b8, obj, 1); else 0.
unsigned char BGSWorldLocation::IsLocationAttached() {
    SKD_FN(1402a0ec0);
    TESObjectCELL* lookupKey /* src: GUESS (low) */ = (TESObjectCELL*)this;
    TESObjectCELL* found = sub_1402a0cf0((long long)lookupKey);  // src: GUESS (medium) lookup result
    if (found)
        return TES_IsCellLoaded(g_tes, found, 1);
    return 0;
}

// sub_1402a0ef0  name: BGSWorldLocation::GetDistanceSquared  // src: FO4_PDB (BGSWorldLocation::GetDistanceSquared, Diaphora partial match (Local affinity, ratio 0.949), agrees with candidate rank 1)
// sub_1402a0ef0: squared distance between two positions (x,y,z at +0..+8); FLT_MAX-like constant when the
// qwords at +0x10 (parent cell/space) differ.
float BGSWorldLocation::GetDistanceSquared(const float* pos2 /* src: GUESS (medium) */) {
    SKD_FN(1402a0ef0);
    const float* pos1 /* src: GUESS (medium) */ = (const float*)this;
    // Positions in different parents are not comparable; return the sentinel stored at DAT_1417ed6a8.
    if (((Struct_1402a0ef0_a1_2*)pos1)->locationSpace != ((Struct_1402a0ef0_a1*)pos2)->locationSpace)
        return *(float*)kFloat_Max;
    float dy = pos2[1] - pos1[1];  // src: GUESS (high)
    float dx = pos2[0] - pos1[0];  // src: GUESS (high)
    float dz = pos2[2] - pos1[2];  // src: GUESS (high)
    return dy * dy + dx * dx + dz * dz;
}

// sub_1402a0f40  name: BGSWorldLocation::GetDistance  // src: FO4_PDB (BGSWorldLocation::GetDistance, Diaphora partial match (Local affinity, ratio 0.880), agrees with candidate rank 1)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1402a0f40: Euclidean distance between two cell-qualified 3D positions
float BGSWorldLocation::GetDistance(void* b__p) {
    SKD_FN(1402a0f40);
    const CellPoint* a = (const CellPoint*)this;
    const CellPoint* b = (const CellPoint*)b__p;
    if (a->cell != b->cell) {
        unsigned int bits = 0x7F7FFFFFu;
        return *(float*)&bits;
    }
    float dx = b->x - a->x;
    float dy = b->y - a->y;
    float dz = b->z - a->z;
    float distSq = dy * dy + dx * dx + dz * dz;
    return _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(distSq)));
}

// sub_1402a0fa0  name: BGSWorldLocation::GetModifiedDistanceSquared  // src: FO4_PDB (BGSWorldLocation::GetModifiedDistanceSquared, Diaphora partial match (Local affinity, ratio 0.957), agrees with candidate rank 1)
// locals: src: GUESS (confidence: high) (named from their use)
// sub_1402a0fa0: scaled squared distance between two tagged 3D positions
float BGSWorldLocation::GetModifiedDistanceSquared(void* a2__p, const float* scale) {
    SKD_FN(1402a0fa0);
    const TaggedPos* fromPos = (const TaggedPos*)this;
    const TaggedPos* toPos = (const TaggedPos*)a2__p;
    if (fromPos->space != toPos->space) {
        unsigned b = 0x7F7FFFFFu;
        return *(float*)&b;
    }
    float dx = (toPos->x - fromPos->x) * scale[0];
    float dy = (toPos->y - fromPos->y) * scale[1];
    float dz = (toPos->z - fromPos->z) * scale[2];
    return (dy * dy + dx * dx) + dz * dz;
}

static __forceinline bool HasFormFlag(unsigned flags, unsigned bit) {
    return ((flags >> bit) & 1) != 0;
}

// the grid cell a world coordinate falls in: floor division by 4096
static __forceinline int CellCoordinate(float value) {
    const float whole = (float)(int)value;
    return (int)(value - whole >= 0.0f ? whole : whole - 1.0f) >> 12;
}

// sub_1402a0cf0  name: BGSWorldLocation::FindCellAtPosition  // src: GUESS (confidence: low) (quantizes x/y to 4096-unit grid cells, probes owner hash table under a lock, returns matching cell)
// sub_1402a0cf0: quantize a1's (x,y) to 4096-unit cells, probe the hash table at obj+0x80 under a lock, and return the match (rejecting it if it is unflagged and TLS byte 0x5d8 is zero).
// body: MUDCRAB (unmapped/support/FreeFunction_2a0cf0.cpp)
TESObjectCELL* BGSWorldLocation::FindCellAtPosition() {
    SKD_FN(1402a0cf0);
    Struct_1402a0cf0_pos* pos /* src: GUESS (medium) */ = (Struct_1402a0cf0_pos*)this;
    Struct_1402a0cf0_owner* owner = (Struct_1402a0cf0_owner*)pos->worldSpaceOrCell;  // src: GUESS (low)
    if (owner) {
        if (owner->formType == 0x3c)
            return (TESObjectCELL*)owner;
        if (owner->formType == 0x47) {
            const int cellX = CellCoordinate(pos->x);
            const int cellY = CellCoordinate(pos->y);
            const unsigned cellKey = ((unsigned)cellX << 16) | (unsigned short)cellY;

            TESObjectCELL* match = nullptr;
            {
                LockGuard g((unsigned*)CellMapLock);  // src: GUESS (medium)
                unsigned hash;
                BSCRC32_CRC_4Bytes(&hash, cellKey);
                Struct_1402a0cf0_node* buckets = (Struct_1402a0cf0_node*)owner->buckets;
                if (buckets) {
                    Struct_1402a0cf0_node* node = &buckets[(unsigned long long)(owner->bucketCount - 1) & (unsigned long long)hash];
                    if (node->next) {
                        do {
                            if (node->cellKey == cellKey) {
                                match = (TESObjectCELL*)node->match;
                                break;
                            }
                            node = (Struct_1402a0cf0_node*)node->next;
                        } while ((char*)node != owner->sentinel);
                    }
                }
            }

            if (match && !HasFormFlag(match->formFlags, 3)) {
                if (!bsa2_tlsFlag5d8)
                    match = nullptr;
            }
            return match;
        }
    }
    return nullptr;
}

// sub_1402a0e90  name: BGSWorldLocation::IsLocationLoaded  // src: FO4_PDB (BGSWorldLocation::IsLocationLoaded, exact hash of the masked bytes, unique on both sides)
// sub_1402a0e90: if sub_1402a0cf0(a1) returns non-null, forward it to sub_1401a2200(DAT_1432303b8, p, 0).
unsigned char BGSWorldLocation::IsLocationLoaded() {
    SKD_FN(1402a0e90);
    TESObjectCELL* lookupKey /* src: GUESS (low) (passed to the lookup) */ = (TESObjectCELL*)this;
    TESObjectCELL* found = ((TESObjectCELL * (*)(long long a1)) sub_1402a0cf0)((long long)lookupKey);  // src: GUESS (medium) (object returned by lookup)
    if (!found)
        return (unsigned char)(unsigned long long)((char*)found);
    return ((unsigned char (*)(TES*, TESObjectCELL* obj, unsigned char flag))TES_IsCellLoaded)((TES*)g_tes, found, 0);
}

// sub_1402a1070  name: BGSWorldLocation::SaveGame  // src: LE_MAP (matched by hand, confidence: medium: object order, body, callers; BGSWorldLocation::SaveGame: in the exe between GetModifiedDistanceSquared and LoadGame as in the .obj; saves the position and the space's form)
// Copies 12 bytes from src into dst (via sub_140639f00, i.e. BGSSaveGameBuffer::SaveDataEndian),
// then passes dst and the qword at src+0x10 to sub_140639b00.
void BGSWorldLocation::SaveGame(BGSSaveGameBuffer* dst /* src: GUESS (medium) */) {
    SKD_FN(1402a1070);
    Struct_1402a1070_src* src /* src: GUESS (medium) */ = (Struct_1402a1070_src*)this;
    dst->SaveDataEndian(src, 12);
    dst->WriteTag3(src->space);
}
