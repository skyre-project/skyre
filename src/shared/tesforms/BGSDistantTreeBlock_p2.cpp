// BGSDistantTreeBlock: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSDistantTreeBlock.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSDistantTreeBlock.cpp.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BGSTerrainNode.h"
#include "types/BGSDistantTreeBlock.h"
#include <intrin.h>
#include <stdint.h>
#include "types/BSInstanceTriShape.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <math.h>
#include <xmmintrin.h>
#include "global_names.h"  // global names
#include "types/Struct_BSTArray_BGSDistantTreeBlock_TreeTypes_el.h"

namespace {
// Struct_14050bc00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050bc00_unk00 {
    unsigned char _pad_0[0x1E8];
    unsigned char unk1E8[0x8];  // 1E8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14050bc00_unk00) == 0x1F0, "Struct_14050bc00_unk00 layout");
}

// Opaque_14050b670_stream__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050b670_stream__p;

namespace {
// Struct_14050c6d0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050c6d0_entry {
    unsigned char _pad_0[0x4];
    float width;                        // 04  src: GUESS (low)
    float height;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14050c6d0_entry) == 0x10, "Struct_14050c6d0_entry layout");
}

namespace {
// Struct_14050c6d0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050c6d0_src {
    unsigned char _pad_0[0x4];
    unsigned short posX;               // 04  src: GUESS (low)
    unsigned short posY;               // 06  src: GUESS (low)
    unsigned short posZ;               // 08  src: GUESS (low)
    unsigned short rotation;               // 0A  src: GUESS (medium)
    unsigned short scale;               // 0C  src: GUESS (medium)
    unsigned short unk0E;               // 0E
    unsigned char flags;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_14050c6d0_src) == 0x18, "Struct_14050c6d0_src layout");
}
extern "C" unsigned long BGSTerrainManager_SetNeedsImmediateUpdate(long long self, int* cellX, int* cellY);  // 140516500
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    int* slot;  // src: GUESS (medium) TLS word that holds the tag
    int old;  // src: GUESS (medium) tag value saved on entry
    __forceinline TagScope(int* s /* src: GUESS (high) pointer to the TLS tag word */) : slot(s), old(*s) { *s = 0x57; }
    __forceinline ~TagScope() { *slot = old; }
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" uint16_t ConvertFloatToHalfFloat(float v);  // 140fde800
extern "C" void BGSDistantTreeBlock_AddTree(BGSDistantTreeBlock* self, uint32_t key, void* pack);  // 14050acd0
extern "C" float DAT_1418215d4;
extern "C" float DAT_141b5be28;
namespace {
struct TagScope_14050b670 {
    unsigned old;
    __forceinline TagScope_14050b670(unsigned tag) : old(core1_tlsAllocTag) { core1_tlsAllocTag = tag; }
    __forceinline ~TagScope_14050b670() { core1_tlsAllocTag = old; }
};

struct Stream {
    uint64_t pad0;
    uint32_t pos;
    uint32_t padC;
    uint32_t (*read)(Stream*, void*, uint32_t, void*, uint32_t);
};

struct RawRecord {
    float x;
    float y;
    float z;
    float f3;
    float f4;
    uint32_t color;
    uint32_t pad18;
    uint8_t flags;
    uint8_t pad1D[3];
};

struct PackedRecord {
    uint32_t color;
    uint16_t hx;
    uint16_t hy;
    uint16_t hz;
    uint16_t hf3;
    uint16_t hf4;
    uint16_t hconst;
    uint8_t flags;
    uint8_t pad[3];
};
}
namespace {
// Struct_14050bc00_group: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050bc00_group {
    void* shape;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x1C];
    unsigned char isDisabled;  // 24  src: GUESS (low)
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_14050bc00_group) == 0x28, "Struct_14050bc00_group layout");
}
namespace {
// Struct_14050bc00_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050bc00_owner {
    Struct_14050bc00_unk00* unk00;  // 00
    unsigned char _pad_8[0x168];
    unsigned int instanceCount;  // 170  src: GUESS (medium)
    unsigned char _pad_174[0x4];
};
static_assert(sizeof(Struct_14050bc00_owner) == 0x178, "Struct_14050bc00_owner layout");
}
extern "C" __int64 BGSDistantTreeBlock_SetupInstanceVB(BGSDistantTreeBlock* tree /* src: GUESS (medium) */, void* group /* src: GUESS (medium) */);  // 14050c6d0
namespace {
// Struct_14050c6d0_input: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14050c6d0_input {
    void* shape;                        // 00  src: GUESS (medium)
    void* instances;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x8];
    unsigned char shaderPropertyUpToDate;  // 24  // src: FO4_PDB (confidence: medium) (BGSDistantTreeBlock::TreeGroup::bShaderPropertyUpToDate)
    unsigned char typeIndex;                   // 25  src: GUESS (low)
    unsigned char _pad_26[0x2];
};
static_assert(sizeof(Struct_14050c6d0_input) == 0x28, "Struct_14050c6d0_input layout");
}
typedef uint64_t u64;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char* DAT_1431f4e10;
extern "C" unsigned int DAT_1431f4e20;
extern "C" float DAT_141b5bde4;
extern "C" float DAT_1417e2820;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" float Float16ToFloat32(uint16_t h);  // 140fde8b0
namespace {
struct TagScope_14050c6d0 {
    unsigned old;
    __forceinline TagScope_14050c6d0(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope_14050c6d0() {
        core1_tlsAllocTag = old;
    }
};
}

// sub_14050b230  name: BGSDistantTreeBlock::OnLoadFinished  // src: FO4_PDB (order: between 14050b050 and 14050b2b0; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 104, here 119)
// TLS tag-scope wrapper: sets tag 0x57, calls sub_140516500 on word fields of a1->+0x78, restores tag.
long long BGSDistantTreeBlock::OnLoadFinished() {
    SKD_FN(14050b230);
    u64 tlsIndex = g_tls_index;  // src: GUESS (medium) TLS slot index for this module [retyped tlsIndex -> u64: GUESS (confidence: low), read off the code]
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + tlsIndex * 8);  // src: GUESS (medium) per-thread TLS block
    TagScope tagScope((int*)&tlsBase->memContext);  // src: GUESS (medium) holds the tag for the loader call
    this->doneLoading = true;
    BGSTerrainNode* node = this->node;
    int gridY = node->baseCellY;  // src: GUESS (low) second word of node, passed as param_3
    int gridX = node->baseCellX;  // src: GUESS (low) first word of node, passed as param_2
    return BGSTerrainManager_SetNeedsImmediateUpdate(*(long long*)node, &gridX, &gridY);
}

// sub_14050b670  name: BGSDistantTreeBlock::Read  // src: FO4_PDB (order: between 14050b5f0 and 14050b8b0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 429, here 563)
// sub_14050b670: reads grass/object instance records from stream and adds them via sub_14050acd0
void BGSDistantTreeBlock::Read(Opaque_14050b670_stream__p* stream__p) {
    SKD_FN(14050b670);
    Stream* stream /* src: GUESS (medium) */ = (Stream*)stream__p;
    TagScope_14050b670 tagScope(0x57);  // src: GUESS (high)
    this->ClearTrees();

    uint32_t outerCount = 0;  // src: GUESS (medium)
    uint32_t innerCount = 1;  // src: GUESS (medium)
    stream->pos += stream->read(stream, &outerCount, 4, &innerCount, 1);

    for (uint32_t i = 0; i < outerCount; ++i) {  // src: GUESS (high)
        uint32_t key;  // src: GUESS (medium)
        uint32_t one = 1;  // src: GUESS (low)
        stream->pos += stream->read(stream, &key, 4, &one, 1);
        one = 1;
        stream->pos += stream->read(stream, &innerCount, 4, &one, 1);

        for (uint32_t j = 0; j < innerCount; ++j) {  // src: GUESS (high)
            RawRecord raw;  // src: GUESS (medium)
            *(uint64_t*)&raw.x = 0;
            *(uint32_t*)&raw.z = 0;
            one = 1;
            stream->pos += stream->read(stream, &raw, 0x20, &one, 1);

            // node's cell-origin offsets (+0x48/+0x4A) are used to localise the record
            BGSTerrainNode* cell = this->node;  // src: GUESS (medium)
            int16_t cx = cell->baseCellX;  // src: GUESS (medium)
            int16_t cy = cell->baseCellY;  // src: GUESS (medium)
            float dy = (float)cy * CELL_WIDTH_FLOAT;  // src: GUESS (medium)
            float dx = (float)cx * CELL_WIDTH_FLOAT;  // src: GUESS (medium)

            raw.x -= dx;
            raw.y -= dy;

            PackedRecord pack;  // src: GUESS (medium)
            pack.hx = ConvertFloatToHalfFloat(raw.x);
            pack.hy = ConvertFloatToHalfFloat(raw.y);
            pack.hz = ConvertFloatToHalfFloat(raw.z);
            pack.hf4 = ConvertFloatToHalfFloat(raw.f4);
            pack.hconst = ConvertFloatToHalfFloat(kFloat_1_copy10);
            pack.hf3 = ConvertFloatToHalfFloat(raw.f3);
            pack.color = raw.color & 0xFFFFFF;
            pack.flags = (pack.flags & 0xF8) | (raw.flags & 1);

            BGSDistantTreeBlock_AddTree(this, key, &pack);
        }
    }
}

// sub_14050bc00  name: BGSDistantTreeBlock::UpdateShaderProperties  // src: FO4_PDB (BGSDistantTreeBlock::UpdateShaderProperties, exact hash of the masked bytes, unique on both sides)
// sub_14050bc00: iterate a1's entry array; for active entries with a non-empty owner, call vfunc+0x1E8 then sub_14050c6d0.
__int64 BGSDistantTreeBlock::UpdateShaderProperties() {
    SKD_FN(14050bc00);
    __int64 lastResult;  // src: GUESS (medium)
    unsigned i = 0;  // src: GUESS (high)
    for (; i < this->treeGroups.size; i = i + 1) {
        lastResult = (long long)this->treeGroups.data;
        Struct_14050bc00_group* group = (Struct_14050bc00_group*)((char**)this->treeGroups.data)[(__int64)i];  // src: GUESS (medium)
        // skip inactive groups (flag at +0x24)
        if (!group->isDisabled) {
            Struct_14050bc00_owner* owner = (Struct_14050bc00_owner*)group->shape;  // src: GUESS (medium)
            if (owner) {
                // only owners with a non-zero count at +0x170 are processed
                if (owner->instanceCount) {
                    ((BSInstanceTriShape*)owner)->RemoveGroup(0);
                    lastResult = BGSDistantTreeBlock_SetupInstanceVB(this, group);  // src: GUESS (low)
                }
            }
        }
    }
    return lastResult;  // src: GUESS (low)
}

// sub_14050c6d0  name: BGSDistantTreeBlock::SetupInstanceVB  // src: FO4_PDB (BGSDistantTreeBlock::SetupInstanceVB, grow rv6 G1)
// locals: src: GUESS (confidence: low) (named from their use)
void BGSDistantTreeBlock::SetupInstanceVB(BSInstanceTriShape* input__p) {
    SKD_FN(14050c6d0);
    Struct_14050c6d0_input* input /* src: GUESS (low) */ = (Struct_14050c6d0_input*)input__p;
    TagScope_14050c6d0 tagGuard(0x57);  // src: GUESS (medium) RAII scope for TLS alloc tag

    unsigned int count = 0x4B;  // src: GUESS (medium) clamped to 0x4B
    if (input->count < 0x4Bu) {
        count = input->count;
    }

    if (MemoryManager_Instance_uiinitFence != 2) {
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    }
    ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (medium) heap from manager
    uint16_t* buf = (uint16_t*)heap->Allocate(0x20ULL * count, 8);  // src: GUESS (medium) half-float instance buffer

    float maxScale = kFloat_0p1;  // src: GUESS (medium) running max of scale values
    unsigned int i = 0;  // src: GUESS (high) loop index
    if (count != 0) {
        size_t offset = 0;  // src: GUESS (high) byte offset into input array, stride 0x14
        float constVal = kFloat_Neg1;  // src: GUESS (medium) constant written to buf[+7]
        do {
            Struct_14050c6d0_src* src = (Struct_14050c6d0_src*)((char*)input->instances + offset);  // src: GUESS (high) current instance record
            uint8_t flag;  // src: GUESS (medium) zeroed when tree block is all visible
            if (*(uint8_t*)&this->allVisible != 0) {
                flag = 0;
            } else {
                flag = src->flags & 1;
            }

            unsigned int baseIdx = i * 16;  // src: GUESS (high) output element index
            buf[baseIdx] = src->posX;
            buf[baseIdx + 1] = src->posY;
            buf[baseIdx + 2] = src->posZ;
            buf[baseIdx + 3] = (flag == 0) ? src->scale : 0;

            float angle1 = Float16ToFloat32(src->rotation);  // src: GUESS (low) rotation angle
            buf[baseIdx + 4] = ConvertFloatToHalfFloat(cosf(angle1));

            float angle2 = Float16ToFloat32(src->rotation);  // src: GUESS (low) rotation angle
            buf[baseIdx + 5] = ConvertFloatToHalfFloat(sinf(angle2));

            buf[baseIdx + 6] = src->unk0E;
            buf[baseIdx + 7] = ConvertFloatToHalfFloat(constVal);

            *(uint64_t*)&buf[baseIdx + 8] = 0;
            *(uint64_t*)&buf[baseIdx + 12] = 0;

            float s = Float16ToFloat32(src->scale);  // src: GUESS (medium) scale of this instance
            if (maxScale <= s) {
                maxScale = s;
            }

            ++i;
            offset += 0x14;
        } while (i < count);
    }

    uint32_t typeIdx = input->typeIndex;  // src: GUESS (medium) type index
    Struct_14050c6d0_entry* entry = (Struct_14050c6d0_entry*)((typeIdx < g_BGSDistantTreeBlock_BSTArrayBase) ? ((char*)&((Struct_BSTArray_BGSDistantTreeBlock_TreeTypes_el*)BSTArray_BGSDistantTreeBlock_TreeTypes)[typeIdx]) : BSTArray_BGSDistantTreeBlock_TreeTypes);  // src: GUESS (medium) per-type record

    float entryMax = _mm_cvtss_f32(_mm_max_ss(_mm_set_ss(entry->height), _mm_set_ss(entry->width)));  // src: GUESS (low) max of two record floats
    BSInstanceTriShape* obj = (BSInstanceTriShape*)input->shape;  // src: GUESS (medium) render object held in input
    obj->AddGroup(count, buf, 0x10u, entryMax * maxScale);

    heap->Deallocate((u64)buf);
    input->shaderPropertyUpToDate = 1;
}
