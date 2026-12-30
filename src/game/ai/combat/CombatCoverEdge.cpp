// CombatCoverEdge: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatCoverEdge.h
#include "types/CombatCoverEdge.h"
#include "types/Struct_140812370.h"
#include <string.h>
#include <stdint.h>
#include "types/BSNavmeshInfoMap.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
namespace {
// Struct_140813280_probe: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140813280_probe {
    unsigned char _pad_0[0x8];
    float z;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140813280_probe) == 0x10, "Struct_140813280_probe layout");
}
extern "C" char BSNavmeshMath_Find2DIntersection_fb320(void*, void*, void*, void*, void*);
extern "C" float DAT_1420a2518;
extern "C" float DAT_1420a2500;
namespace {
struct OutPair {
    long long a;
    float b;
};
}
struct PathingStreamLoadGame;
namespace {
// Struct_1408134c0_record: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408134c0_record {
    unsigned char _pad_0[0x8];
    void* navmeshInfo;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1408134c0_record) == 0x10, "Struct_1408134c0_record layout");
}
extern "C" PathingStreamLoadGame* PathingStreamLoadGame_ctor(PathingStreamLoadGame* a, void* b);
extern "C" void PathingStreamLoadGame_dtor(void* a);
extern "C" void* DAT_1431ecc58;
namespace {
struct Guard {
    void* v[4];
    Guard(char* a) { PathingStreamLoadGame_ctor((PathingStreamLoadGame*)v, a); }
    ~Guard() { PathingStreamLoadGame_dtor(v); }
};
}

// sub_140813280  name: CombatCoverEdge::CheckCover  // src: LE_MAP (?CheckCover@CombatCoverEdge@@QBE_NABVNiPoint3@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 10.7, gap 5.0)
// Range test: calls sub_1411fb320 with a local out-pair, compares clamped byte*16 + probe->f8 against const + out.b.
bool CombatCoverEdge::CheckCover(void* probe__p, long long pos /* src: GUESS (low) */) {
    SKD_FN(140813280);
    Struct_140812370* self /* src: GUESS (medium) */ = (Struct_140812370*)this;
    Struct_140813280_probe* probe /* src: GUESS (low) */ = (Struct_140813280_probe*)probe__p;
    OutPair hit;  // src: GUESS (medium) out-pair filled by sub_1411fb320
    hit.a = 0;
    hit.b = 0.0f;
    if (!BSNavmeshMath_Find2DIntersection_fb320(probe, (float*)pos, &self->startX, &self->endX, &hit))
        return false;
    float scaled;  // src: GUESS (medium) byte * 16, or max float when byte is 0xF
    if (self->coverHeight == 0xF) {
        unsigned bits = 0x7F7FFFFFu;  // src: GUESS (high) IEEE bit pattern of FLT_MAX
        scaled = *(float*)&bits;
    } else {
        scaled = (float)(unsigned char)self->coverHeight * 16.0f;
    }
    float clamped = scaled > fCombatCoverCheckCoverHeightMin ? scaled : fCombatCoverCheckCoverHeightMin;  // src: GUESS (low) lower-bounded value
    return (clamped + probe->z) > (fCombatCoverCheckCoverHeightOffset + hit.b);
}

// sub_1408134c0  name: CombatCoverEdge::LoadGame  // src: FO4_PDB (?LoadGame@CombatCoverEdge@@QEAAXPEAVBGSLoadGameBuffer@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.9, gap 6.0)
// sub_1408134c0: builds a 4-field record at a1 via vtable calls on a guard object, then 5 field serializers
void CombatCoverEdge::LoadGame(BGSLoadGameBuffer* buffer /* src: GUESS (medium) */) {
    SKD_FN(1408134c0);
    char* record /* src: GUESS (medium) */ = (char*)this;
    buffer->LoadDataEndian(record, 1u);
    buffer->LoadDataEndian(record + 1, 1u);
    buffer->LoadDataEndian(record + 2, 1u);
    buffer->LoadDataEndian(record + 3, 1u);
    Guard guard((char*)buffer);  // src: GUESS (low) RAII wrapper around the stream object
    int flag = 0;  // src: GUESS (low) out-param filled by the first vtable call
    (*(void (**)(void*, int*))(*(char**)guard.v + 0x60))(guard.v, &flag);
    if (flag) {
        void* obj = BSNavmeshInfoMap_pInstance;  // src: GUESS (low) global object used to resolve the pointer
        ((Struct_1408134c0_record*)record)->navmeshInfo = ((BSNavmeshInfoMap*)obj)->GetNavmeshInfo(flag);
    } else {
        ((Struct_1408134c0_record*)record)->navmeshInfo = 0;
    }
    (*(void (**)(void*, void*))(*(char**)guard.v + 0x30))(guard.v, record + 0x10);
    (*(void (**)(void*, void*))(*(char**)guard.v + 0x28))(guard.v, record + 0x18);
    buffer->LoadDataEndian(record + 0x20, 4u);
    buffer->LoadDataEndian(record + 0x24, 0x18u);
    buffer->LoadDataEndian(record + 0x3C, 0xCu);
    buffer->LoadDataEndian(record + 0x48, 0xCu);
    buffer->LoadDataEndian(record + 0x54, 4u);
}
