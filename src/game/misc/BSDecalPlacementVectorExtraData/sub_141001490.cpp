// name: `anonymous namespace'::FindDPVGRecurseFunctor::operator()  // src: LE_MAP (??RFindDPVGRecurseFunctor@?A0x51017b72@@QAE?AW4BSVisitControl@BSVisit@@PAVNiNode@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.8, gap 4.7)
#include "types/Struct_140ef51b0.h"
#include "types/NiExtraData.h"
#include <string.h>
// Parses "prefix<N>" record, lazily builds per-index entry table of normalized vectors.
#include <intrin.h>
#include "types/BSDecalPlacementVectorExtraData.h"
#include "global_names.h"  // global names
struct NiExtraData;
struct NiObjectNET;

namespace {
// Struct_141001490_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141001490_arr {
    unsigned char _pad_0[0x20];
    unsigned short unk20;  // 20
};
static_assert(sizeof(Struct_141001490_arr) == 0x22, "Struct_141001490_arr layout");
}

namespace {
// Struct_141001490_ent: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141001490_ent {
    unsigned char _pad_0[0x50];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x8];
    unsigned int unk5C;  // 5C
    unsigned char _pad_60[0x8];
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
};
static_assert(sizeof(Struct_141001490_ent) == 0x78, "Struct_141001490_ent layout");
}

namespace {
// Struct_141001490_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141001490_record {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
    unsigned char _pad_18[0x100];
    void* unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short unk122;  // 122
    unsigned char _pad_124[0x4];
};
static_assert(sizeof(Struct_141001490_record) == 0x128, "Struct_141001490_record layout");
}

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" unsigned char NiObjectNET_AddExtraData_eac90(NiObjectNET* a, void* key, NiExtraData* entry);  // 140eeac90
extern "C" void* sub_141001390(void* p);
extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char* a, const char* b, unsigned long long n);
extern "C" __declspec(dllimport) int __cdecl atoi(const char* s);
extern "C" const char* DAT_1420cfbd0;
extern "C" float DAT_141b5bdb0;
extern "C" float DAT_141b5be28;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_141001490(BSDecalPlacementVectorExtraData* self /* src: GUESS (high) */, Struct_141001490_record* src /* src: GUESS (low) */) {
    Struct_141001490_record* record = src;  // input record; +0x10 holds the name string (src: GUESS (low))
    if (!record)
        return 0;
    const Struct_140ef51b0* s = (Struct_140ef51b0*)record->unk10;  // src: GUESS (medium)
    if (!s || _strnicmp((const char*)s, BSDecalPlacementNodeName, 7))
        return 0;
    if (!*(void**)&self->_refCount) {
        BSDecalPlacementVectorExtraData* p = (BSDecalPlacementVectorExtraData*)MemoryManager_Allocate_0b9f0(0x80);  // src: GUESS (medium)
        BSDecalPlacementVectorExtraData* table;  // src: GUESS (medium) new per-index table
        if (p)
            table = p->Construct(0);
        else
            table = 0;
        *(void**)&self->_refCount = table;
        NiObjectNET_AddExtraData_eac90((NiObjectNET*)*(void**)self, &self->name, table);  // src: GUESS (low)
    }
    int idx = atoi((const char*)record->unk10 + 7);  // src: GUESS (high) index after "prefix"
    Struct_141001490_arr* arr = (Struct_141001490_arr*)*(char**)&self->_refCount;  // src: GUESS (medium) per-index table
    if (arr->unk20 < 8 && idx < 8) {
        long long k = idx;  // src: GUESS (medium)
        if (!*(void**)((char*)arr + k * 8 + 0x28)) {
            void* p = MemoryManager_Allocate_0b9f0(0xc4);  // src: GUESS (medium)
            unsigned short* vecTable;  // src: GUESS (medium) normalized vector block
            if (p)
                vecTable = (unsigned short*)sub_141001390(p);
            else
                vecTable = 0;
            for (unsigned short i = 0; i < record->unk122; ++i) {  // src: GUESS (medium)
                if (i >= 8)
                    break;
                Struct_141001490_ent* ent = (Struct_141001490_ent*)((char**)record->unk118)[i];  // src: GUESS (medium)
                if (ent) {
                    unsigned long long vectorOffset = 3ULL * (*vecTable);  // src: GUESS (low) entry slot index
                    *(unsigned int*)((char*)vecTable + 4 * vectorOffset + 0x64) = ent->unk50;
                    *(unsigned int*)((char*)vecTable + 4 * vectorOffset + 0x68) = ent->unk5C;
                    *(unsigned int*)((char*)vecTable + 4 * vectorOffset + 0x6c) = ent->unk68;
                    vectorOffset = 3ULL * (*vecTable);
                    float x = *(float*)((char*)vecTable + 4 * vectorOffset + 0x64);  // src: GUESS (medium)
                    float y = *(float*)((char*)vecTable + 4 * vectorOffset + 0x68);  // src: GUESS (medium)
                    float z = *(float*)((char*)vecTable + 4 * vectorOffset + 0x6c);  // src: GUESS (medium)
                    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(x * x + y * y + z * z)));  // src: GUESS (medium) vector length
                    if (len <= kFloat_1em6_copy2) {
                        *(unsigned long long*)((char*)vecTable + 4 * vectorOffset + 0x64) = 0;
                        *(unsigned int*)((char*)vecTable + 4 * vectorOffset + 0x6c) = 0;
                    } else {
                        float inv = kFloat_1_copy10 / len;  // src: GUESS (medium) 1 / length
                        *(float*)((char*)vecTable + 4 * vectorOffset + 0x64) = x * inv;
                        *(float*)((char*)vecTable + 4 * vectorOffset + 0x68) = y * inv;
                        *(float*)((char*)vecTable + 4 * vectorOffset + 0x6c) = z * inv;
                    }
                    vectorOffset = 3ULL * (*vecTable);
                    *(unsigned int*)((char*)vecTable + 4 * vectorOffset + 4) = ent->unk6C;
                    *(unsigned int*)((char*)vecTable + 4 * vectorOffset + 8) = ent->unk70;
                    *(unsigned int*)((char*)vecTable + 4 * vectorOffset + 0xc) = ent->unk74;
                    ++*vecTable;
                }
            }
            *(void**)(*(char**)&self->_refCount + 8 * k + 0x28) = vecTable;
            ++*(unsigned short*)(*(char**)&self->_refCount + 0x20);
        }
    }
    return 1;
}
