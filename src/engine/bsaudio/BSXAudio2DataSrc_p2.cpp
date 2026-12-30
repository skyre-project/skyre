// BSXAudio2DataSrc: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSXAudio2DataSrc.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSXAudio2DataSrc.cpp.
#include "types/BSResource__AsyncStream.h"
#include "types/BSXAudio2DataSrc.h"
#include "types/MemoryManager.h"
#include "types/BSXAudio2GameSound.h"
#include <intrin.h>
#include <new>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cdbb60_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cdbb60_base_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140cdbb60_BSAudioManager_GetSingleton_ca610: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cdbb60_BSAudioManager_GetSingleton_ca610 {
    unsigned char _pad_0[0x12C];
    unsigned int bufferSizeThreshold;  // 12C  src: GUESS (medium)
};
}
namespace {
// Struct_140cdbb60_begin: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdbb60_begin {
    unsigned char _pad_0[0x4];
    unsigned int extension;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdbb60_begin) == 0x8, "Struct_140cdbb60_begin layout");
}
namespace {
// Struct_140cdbb60_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdbb60_unk00 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cdbb60_unk00) == 0x40, "Struct_140cdbb60_unk00 layout");
}
namespace {
// Struct_140cdbb60_prevIt: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdbb60_prevIt {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140cdbb60_prevIt) == 0x10, "Struct_140cdbb60_prevIt layout");
}
namespace {
// Struct_140cdbb60_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cdbb60_owner {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    char unk10;  // 10
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_140cdbb60_owner) == 0x18, "Struct_140cdbb60_owner layout");
}
struct MemoryManager;
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);
extern "C" char* BSResource_FileID_ctor_d3d40(void* a, void* b, void* c);
extern "C" unsigned int BSResource_GlobalTree_ProbeRecordStream(void* a, void* b);
extern "C" unsigned int DAT_14369a278;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_1420cc968;
extern "C" int DAT_1420cc938;
extern "C" char DAT_1420cc940[];
extern "C" int DAT_143273b6c;
extern "C" int DAT_143273b5c;
namespace {
struct TagScope {
    unsigned* p;
    unsigned old;
    explicit TagScope(unsigned* slot) : p(slot), old(*slot) { *slot = 0x2D; }
    ~TagScope() { *p = old; }
};
}

// sub_140cdbb60  name: BSXAudio2DataSrc::DoStartAsyncOpen  // src: LE_MAP (?DoStartAsyncOpen@BSXAudio2DataSrc@@QAE_NPBD@Z, LE matcher callgraph_seq candidate, its LE name = the FO4 name (name key); FO4 side agrees: FO4 candidate rank 1)
// sub_140cdbb60: TLS-tagged table probe; on match, recompute bucket size, reallocate via MM, invoke vtbl+0x38.
bool BSXAudio2DataSrc::DoStartAsyncOpen(unsigned* arFileID /* name src: FO4_PDB */) {
    SKD_FN(140cdbb60);
    unsigned* tlsTag = (unsigned*)(*(char**)((char*)__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x768);  // src: GUESS (medium) (per-thread tag slot)
    TagScope tag(tlsTag);  // src: GUESS (low) (RAII restore of tag slot)
    bool result = false;  // src: GUESS (medium) (return value, true on success)
    unsigned probeKey[4];  // src: GUESS (low) (temp key built for comparison)
    unsigned bucketIndex = 0;  // src: GUESS (low)
    int cmpResult = 0;  // src: GUESS (low) (non-zero means mismatch)
    Struct_140cdbb60_begin* begin;  // src: GUESS (medium) (table begin, 12-byte entries)
    char* end;  // src: GUESS (medium) (table end)
    unsigned* it;  // src: GUESS (medium) (iterator into table)
    Struct_140cdbb60_prevIt* prevIt;  // src: GUESS (low)

    if (!g_InitGuardedStaticGlobal_BSTArrayBase) goto LABEL_27;
    {
        char* base = g_RegisterFuzFileExtension_data >= 0 ? *(char**)g_BSXAudio2DataSrc_DoQueuedSyncOpen_data : g_BSXAudio2DataSrc_DoQueuedSyncOpen_data;  // src: GUESS (low) (table base pointer)
        begin = (Struct_140cdbb60_begin*)base;
        end = (char*)&((Struct_140cdbb60_base_el*)base)[(unsigned)g_InitGuardedStaticGlobal_BSTArrayBase];
    }
    if ((char*)begin == end) goto LABEL_27;
    it = &begin->extension;
    do {
        prevIt = (Struct_140cdbb60_prevIt*)it;
        unsigned keyExtra = arFileID[2];  // src: GUESS (low) (third word of input key)
        BSResource_FileID_ctor_d3d40(probeKey, (char*)(unsigned long long)*arFileID, (char*)(unsigned long long)*it);
        probeKey[2] = keyExtra;
        cmpResult = BSResource_GlobalTree_ProbeRecordStream(probeKey, &(this->stream));
        if (!cmpResult && this->stream) {
            bucketIndex = *it;
            goto LABEL_11;
        }
        it += 3;
    } while ((char*)&prevIt->unk08 != end);
    if (cmpResult) goto LABEL_27;
    bucketIndex = *tlsTag;

LABEL_11: {
    BSResource__AsyncStream* cell = this->stream;  // src: GUESS (medium) (object held at this+0x10)
    if (!cell) goto LABEL_27;
    _m_prefetchw(&cell->flags);
    int expected;  // src: GUESS (low) (value read for CAS loop)
    do {
        expected = cell->flags;
    } while (expected != (int)_InterlockedCompareExchange((volatile long*)&cell->flags, expected | 8, expected));
    if (((int (*)(char*))(*(BSResource__AsyncStream_vtbl**)cell)->DoOpen)((char*)cell)) goto LABEL_27;

    unsigned size = this->stream->totalSize;  // src: GUESS (medium) (byte size, clamped below)
    if ((int)bucketIndex == g_BSXAudio2DataSrc_int_2 && size > ((Struct_140cdbb60_BSAudioManager_GetSingleton_ca610*)(BSAudioManager_GetSingleton_ca610()))->bufferSizeThreshold && (int)bucketIndex != g_BSXAudio2DataSrc_int && size / 0x9C4 + 0x20080 < size) {
        size = size / 0x9C4 + 0x20080;
    }
    unsigned divisor = this->stream->minPacketSize;  // src: GUESS (low) (alignment divisor)
    unsigned bucketSize = size + 2 * divisor - size % divisor;  // src: GUESS (medium) (rounded allocation size)
    this->asyncBufferBufferSize = bucketSize;  // src: GUESS (confidence: medium) (read off the code: member BSXAudio2DataSrc members audioBufferSize (uint32_t) and unk80 (uint64_t))
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    (*(void**)&this->asyncBufferPacketBuffer) = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bucketSize, 0, false);

    BSResource__AsyncStream* owner = this->stream;  // src: GUESS (low) (object whose vtbl+0x38 is invoked)
    int ret;  // src: GUESS (low) (return from vtbl+0x38)
    if (*(char*)&owner->flags & 1)
        ret = 8;
    else
        ret = ((int (*)(char*, char*, unsigned int, int))(*(const BSResource__AsyncStream_vtbl**)owner)->DoStartPacketAlignedBufferedRead)((char*)owner, (char*)&this->asyncBufferResultOffset, size, 0);
    result = ret == 0;
}

LABEL_27:
    return result;
}
