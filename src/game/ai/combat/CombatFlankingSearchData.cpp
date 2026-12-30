// CombatFlankingSearchData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatFlankingSearchData.h
#include "types/BGSSaveGameBuffer.h"
#include "types/CombatFlankingSearchData.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
struct BGSSaveGameBuffer;
struct NiRefObject;
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer* buf, const void* src, unsigned int n, int elementSize, int a5);  // 140639f00
extern "C" void NiRefObject_dtor_54f30(NiRefObject*);  // 140854f30
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_140899990_self: a record only this function uses, as far as it is known; src: SHAPE (used as CombatFlankingSearchData by the code it comes from or goes to, field names from there)
struct Struct_140899990_self {
    unsigned char _pad_0[0x10];
    float startX;                        // 10  src: GUESS (medium)
    float startY;                        // 14  src: GUESS (medium)
    float startZ;                        // 18  src: GUESS (medium)
    float targetX;                        // 1C  src: GUESS (medium)
    float targetY;                        // 20  src: GUESS (medium)
    float targetZ;                        // 24  src: GUESS (medium)
    unsigned char startDirection[0x4];  // 28  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (CombatFlankingSearchData::StartDirection)
    float startDirectionY;                        // 2C  src: GUESS (medium)
    float startDirectionZ;                        // 30  src: GUESS (medium)
    unsigned char _pad_34[0xC];
    float startAngle;                        // 40
    float goalAngle;                    // 44  // src: FO4_PDB (confidence: medium) (CombatFlankingSearchData::fGoalAngle)
    int currentAngle;                   // 48  // src: FO4_PDB (confidence: medium) (CombatFlankingSearchData::fCurrentAngle)
    float startDistance;                        // 4C
    float flankDistance;                        // 50
    float range;                        // 54
};
static_assert(sizeof(Struct_140899990_self) == 0x58, "Struct_140899990_self layout");
}
extern "C" float NiPoint3_GetZAngleFromVector(void* v);
extern "C" float MapRangeClamped(float a, float b, float c, float d, float e);
extern "C" float DAT_1420a2230;
extern "C" float DAT_1420a2248;
extern "C" float DAT_1420a2200;
extern "C" float DAT_1420a2218;
extern "C" float DAT_1420a21d0;
extern "C" float DAT_1420a21e8;
struct BGSLoadGameBuffer;
extern "C" void BGSLoadGameBuffer_LoadDataEndian(BGSLoadGameBuffer*, void*, unsigned int, int);
// 140637e70
namespace {
typedef void (*LoadEndianFn)(BGSLoadGameBuffer*, void*, unsigned, unsigned);
}
extern "C" unsigned DAT_14369a278;
extern "C" int DAT_1432550c0;
extern "C" unsigned DAT_1432550bc;
extern "C" unsigned int BSCRC32_Hash(const char* s);
extern "C" void crt_Init_thread_footer(void* guard);
extern "C" void crt_Init_thread_header(void* guard);

// sub_140899ae0  name: CombatFlankingSearchData::SaveGame  // src: LE_MAP (?SaveGame@CombatFlankingSearchData@@UBEXPAVBGSSaveGameBuffer@@@Z, matched by vtable slot 0x3 of CombatFlankingSearchData)
// sub_140899ae0: copies 11 fields (3x 0xC bytes at +0x10/+0x1C/+0x28/+0x34, then 0x4-byte fields at +0x40..+0x58) via sub_140639f00.
void CombatFlankingSearchData::SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */) {
    SKD_FN(140899ae0);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->startLocation[0], 0xCu, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->goalLocation[0], 0xCu, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->startDirection[0], 0xCu, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->chosenLocation[0], 0xCu, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->startAngle[0], 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->goalAngle[0], 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->currentAngle[0], 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->startDistance[0], 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->flankDistance[0], 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->range[0], 4u, 4u, 0u);
    BGSSaveGameBuffer_SaveDataEndian(buf, &this->direction[0], 4u, 4u, 0u);
}

// sub_14089b710  name: CombatFlankingSearchData::~CombatFlankingSearchData  // src: GUESS (confidence: medium) (deleting-dtor shape: calls base dtor sub_140854f30, frees 0x60-byte object when flag bit 0 set)
// sub_14089b710: deleting-dtor style wrapper; runs base dtor sub_140854f30, frees 0x60-byte object if flag bit 0 set, returns this.
CombatFlankingSearchData* CombatFlankingSearchData::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14089b710);
    NiRefObject_dtor_54f30(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x60);
    return this;
}

// sub_140899990  name: CombatFlankingSearchData::Setup  // src: FO4_PDB (order: between 140898fb0 and 140899ae0; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 260, here 322)
// sub_140899990: store two points + direction/length into object, clamp, and update fields via callees.
void CombatFlankingSearchData::Setup(int* srcInts /* src: GUESS (low) */, float* srcFloats /* src: GUESS (low) */) {
    SKD_FN(140899990);
    Struct_140899990_self* self /* src: GUESS (medium) */ = (Struct_140899990_self*)this;
    *(int*)&self->startX = srcInts[0];
    *(int*)&self->startY = srcInts[1];
    *(int*)&self->startZ = srcInts[2];
    float x = srcFloats[0];  // src: GUESS (low)
    self->targetX = x;
    float y = srcFloats[1];  // src: GUESS (low)
    self->targetY = y;
    float z = srcFloats[2];  // src: GUESS (low)
    self->targetZ = z;
    float dy = self->startY - y;  // src: GUESS (low)
    float dz = self->startZ - z;  // src: GUESS (low)
    float dx = self->startX - x;  // src: GUESS (low)
    float* dir = (float*)&self->startDirection;  // src: GUESS (medium) normalized direction output
    float len2 = (dx * dx + dy * dy) + dz * dz;  // src: GUESS (medium)
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(len2)));  // src: GUESS (medium) length
    float nz, ny, nx;  // src: GUESS (medium) normalized components
    if (len <= 1e-6f) {
        len = 0.0f;
        ny = 0.0f;
        nz = 0.0f;
        nx = 0.0f;
    } else {
        float inv = 1.0f / len;  // src: GUESS (medium) reciprocal length
        ny = dz * inv;
        nz = dy * inv;
        nx = dx * inv;
    }
    *dir = nx;
    self->startDirectionY = nz;
    self->startDirectionZ = ny;
    self->startDistance = len;
    // GetHeadingAngle(dir) (known name); result stored at +0x40
    float helperRet = NiPoint3_GetZAngleFromVector(dir);  // src: GUESS (low)
    self->startAngle = helperRet;
    float curLen = self->startDistance;  // src: GUESS (medium)
    self->goalAngle = fCombatFlankingGoalAngleNear;
    self->currentAngle = 0;
    if (curLen > fCombatFlankingNearDistance + self->range) {
        float old = self->flankDistance;  // src: GUESS (low)
        // clamp the stored value to the current length
        self->flankDistance = (old < curLen) ? old : curLen;
        float res = MapRangeClamped(curLen, fCombatFlankingGoalAngleFarMinDistance, fCombatFlankingGoalAngleFarMaxDistance, fCombatFlankingGoalAngleFarMin, fCombatFlankingGoalAngleFarMax);  // src: GUESS (low)
        self->goalAngle = res;
    }
}

// sub_140899c20  name: CombatFlankingSearchData::LoadGame  // src: LE_MAP (?LoadGame@CombatFlankingSearchData@@UAEXPAVBGSLoadGameBuffer@@@Z, matched by vtable slot 0x4 of CombatFlankingSearchData)
// sub_140899c20: loads 4x12-byte and 7x4-byte fields (+0x10..+0x58) from a BGSLoadGameBuffer
void CombatFlankingSearchData::LoadGame(BGSLoadGameBuffer* buf) {
    SKD_FN(140899c20);
    LoadEndianFn load = reinterpret_cast<LoadEndianFn>(&BGSLoadGameBuffer_LoadDataEndian);
    load(buf, &this->startLocation[0], 0xCu, 4u);
    load(buf, &this->goalLocation[0], 0xCu, 4u);
    load(buf, &this->startDirection[0], 0xCu, 4u);
    load(buf, &this->chosenLocation[0], 0xCu, 4u);
    load(buf, &this->startAngle[0], 4u, 4u);
    load(buf, &this->goalAngle[0], 4u, 4u);
    load(buf, &this->currentAngle[0], 4u, 4u);
    load(buf, &this->startDistance[0], 4u, 4u);
    load(buf, &this->flankDistance[0], 4u, 4u);
    load(buf, &this->range[0], 4u, 4u);
    load(buf, &this->direction[0], 4u, 4u);
}

// sub_14089d7a0  name: CombatFlankingSearchData::GetObjectType  // src: LE_MAP (?GetObjectType@CombatFlankingSearchData@@UBEIXZ, matched by vtable slot 0x2 of CombatFlankingSearchData)
// Thread-local-guarded magic static: returns cached CombatFlankingSearch tag id (sub_14089d7a0).
unsigned CombatFlankingSearchData::GetObjectType_14089d7a0() {
    SKD_FN(14089d7a0);
    try {
        unsigned tlsSlot = g_tls_index;  // src: GUESS (medium) index into the TLS block table
        ModuleTlsBlock* tlsBlock = (ModuleTlsBlock*)((void**)__readgsqword(0x58))[tlsSlot];  // src: GUESS (medium) per-thread storage
        // Fast path: this thread's cached generation is current, so return the cached tag id.
        if (CombatFlankingSearchData_GetObjectType_9d7a0_guard <= tlsBlock->initThreadEpoch)
            return CombatFlankingSearchData_GetObjectType_9d7a0_static_int;
        crt_Init_thread_header(&CombatFlankingSearchData_GetObjectType_9d7a0_guard);
        if (CombatFlankingSearchData_GetObjectType_9d7a0_guard != -1)
            return CombatFlankingSearchData_GetObjectType_9d7a0_static_int;
        CombatFlankingSearchData_GetObjectType_9d7a0_static_int = BSCRC32_Hash("CombatFlankingSearch");
        crt_Init_thread_footer(&CombatFlankingSearchData_GetObjectType_9d7a0_guard);
        return CombatFlankingSearchData_GetObjectType_9d7a0_static_int;
    } catch (...) {
        throw;
    }
}
