// BSXAudio2DataSrc: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSXAudio2DataSrc.h
#include "polymorphic_object.h"
#include "types/BSXAudio2DataSrc.h"
#include <stdint.h>
#include "types/BSResource__AsyncStream.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cdc0f0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdc0f0_this {
    unsigned char _pad_0[0x4C];
    unsigned int xmaLoopLength;  // 4C  src: GUESS (medium)
    unsigned char _pad_50[0x24];
    unsigned int loopEnd;  // 74  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdc0f0_this) == 0x78, "Struct_140cdc0f0_this layout");
}

namespace {
// Struct_140cdb5a0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdb5a0_owner {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140cdb5a0_owner) == 0x18, "Struct_140cdb5a0_owner layout");
}
extern "C" void* vtbl_141a216b0[];
extern "C" uint32_t DAT_143273b38;
extern "C" char DAT_141a216b0[];
extern "C" char DAT_141a216a0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" unsigned DAT_14369a278;

// sub_140cdb520  name: BSXAudio2DataSrc::BSXAudio2DataSrc  // src: FO4_PDB (BSXAudio2DataSrc::BSXAudio2DataSrc, confidence: high; stands at the same place in 3 paired functions; 3 neighbours of the same source file paired; size 0.64; callees same 0, other 2)
// sub_140cdb520: BSXAudio2DataSrc default constructor
BSXAudio2DataSrc* BSXAudio2DataSrc::Construct() {
    SKD_FN(140cdb520);
    *(uint64_t*)&this->_refCount = 0;
    this->stream = 0;
    *(void***)this = vtbl_141a216b0;
    this->extPayload = 0;
    this->riffDataFormatData = &this->format;  // this-referential list head pointing at the inline buffer at +0x20
    *(uint64_t*)&this->riffDataDataIndex = 0;
    *(uint64_t*)&this->riffDataDpdsIndex = 0;
    this->loopRange = 0;
    *(uint32_t*)&this->headerFlags = 0;  // one dword store: headerFlags and the 3 pad bytes after it
    this->asyncBufferResultOffset = 0;
    this->asyncBufferBufferSize = 0;
    this->asyncBufferPacketBuffer = 0;
    *(uint64_t*)&this->asyncBufferDataRequestSize = 0;
    this->asyncBufferDataStart = 0;
    this->decodedPacketCumulativeBytes = 0;
    this->audioBytes = 0;
    this->audioData = 0;
    ++g_BSXAudio2DataSrc_count;  // global live-object counter
    return this;
}

// sub_140cdb5a0  name: BSXAudio2DataSrc::~BSXAudio2DataSrc  // src: EXE (stores the vtables BSXAudio2DataSrc -> BSAudioDataSrc<BSXAudio2DataSrc> into its object in this order (RTTI))
// sub_140cdb5a0: BSXAudio2DataSrc destructor body (vtable swaps, refcount releases, MM frees under TLS tag).
void BSXAudio2DataSrc::Destruct() {
    SKD_FN(140cdb5a0);
    try {
        *((void**)this) = BSXAudio2DataSrc_vftable;
        unsigned tlsIndex = g_tls_index;  // src: GUESS (low)
        int* tlsSlot = (int*)((char*)((void**)__readgsqword(0x58))[tlsIndex] + 0x768);  // src: GUESS (low)
        int savedSlot = *tlsSlot;  // src: GUESS (low)
        *tlsSlot = 0x2d;  // marks TLS state while tearing down
        BSResource__AsyncStream* held = (BSResource__AsyncStream*)this->stream;  // src: GUESS (low)
        if (held) {
            _m_prefetchw(&held->flags);
            long seen;  // src: GUESS (low)
            do {
                seen = held->flags;
            } while (seen != _InterlockedCompareExchange((volatile long*)&held->flags, seen & 0xFFFFFFF1, seen));
            held->DoClose();  // src: GUESS (confidence: low) (read off the code: vcall BSResource__AsyncStream)
            BSResource__AsyncStream* inner = (BSResource__AsyncStream*)this->stream;  // src: GUESS (low)
            if (inner) {
                this->stream = nullptr;
                long seen2 = inner->flags;  // src: GUESS (low)
                long old, desired;  // src: GUESS (low)
                do {
                    old = seen2;
                    desired = seen2 - 0x1000;
                    seen2 = _InterlockedCompareExchange((volatile long*)&inner->flags, seen2 - 0x1000, seen2);
                } while (seen2 != old);
                if ((desired & 0xFFFFF000) == 0)
                    ((PolymorphicObject*)inner)->DeletingDtor(1);
            }
        }
        Struct_140cdb5a0_owner* owner = (Struct_140cdb5a0_owner*)(void*)this->extPayload;  // src: GUESS (low)
        if (owner) {
            _InterlockedDecrement((volatile long*)owner);
        } else {
            char* mem = (char*)(void*)this->asyncBufferPacketBuffer;  // src: GUESS (low)
            if (mem) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(mem, false);
            } else {
                mem = (char*)this->audioData;
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(mem, false);
            }
        }
        char* lastMem = (char*)this->decodedPacketCumulativeBytes;  // src: GUESS (low)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(lastMem, false);
        --(*(int*)&g_BSXAudio2DataSrc_count);
        *tlsSlot = savedSlot;
        *((void**)this) = BSAudioDataSrc_BSXAudio2DataSrc_vftable;
        BSResource__AsyncStream* tail = (BSResource__AsyncStream*)this->stream;  // src: GUESS (low)
        if (tail) {
            long cnt = tail->flags;  // src: GUESS (low)
            long prev, next;  // src: GUESS (low)
            do {
                prev = cnt;
                next = cnt - 0x1000;
                cnt = _InterlockedCompareExchange((volatile long*)&tail->flags, cnt - 0x1000, cnt);
            } while (cnt != prev);
            if ((next & 0xFFFFF000) == 0)
                ((PolymorphicObject*)tail)->DeletingDtor(1);
        }
    } catch (...) {
        throw;
    }
}

// sub_140cdc0f0  name: BSXAudio2DataSrc::GetLoopRange  // src: GUESS (confidence: medium) (takes a DataSrc self, writes loop start/end out-params, branches on format tag at +0x20)
// sub_140cdc0f0: BSXAudio2GameSound loop start/end sample range, by format tag at +0x20.
void BSXAudio2DataSrc::GetLoopRange(unsigned* outLoopStart /* src: GUESS (medium) */, unsigned* outLoopEnd /* src: GUESS (medium) */) {
    SKD_FN(140cdc0f0);
    unsigned formatTag = this->format.unk00;  // src: GUESS (medium)
    if (formatTag == 1) {
        if (this->headerFlags & 4) {
            *outLoopStart = *(unsigned int*)&this->loopRange;
            *outLoopEnd = ((Struct_140cdc0f0_this*)this)->loopEnd;
            return;
        }
        *outLoopStart = 0;
        // retail reloads the tag after the store through a2
        switch (this->format.unk00) {
        case 1:
            *outLoopEnd = this->sourceBytes / (unsigned)this->format.unk0C;
            return;
        case 0x161: {
            unsigned packetBytes = ((unsigned*)this->decodedPacketCumulativeBytes)[this->riffDataDpdsPackets - 1];  // src: GUESS (low)
            *outLoopEnd = (packetBytes << 3) / ((unsigned)this->format.unk02 * (unsigned)this->format.unk0E);
            return;
        }
        case 0x166:
            *outLoopEnd = this->xa2FormatData1;
            return;
        default:
            *outLoopEnd = 0;
            return;
        }
    }
    if (formatTag == 0x166) {
        *outLoopStart = *(unsigned int*)&this->xmaLoopStart;
        *outLoopEnd = ((Struct_140cdc0f0_this*)this)->xmaLoopLength + *(unsigned int*)&this->xmaLoopStart;
    }
}

// sub_140cdc1b0  name: BSXAudio2DataSrc::GetTotalSamples  // src: FO4_PDB (order: between 140cdbb60 and 140cdc280; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 85, here 83)
// sub_140cdc1b0: computes sample count for an audio stream header based on the format tag at +0x20
uint32_t BSXAudio2DataSrc::GetTotalSamples() {
    SKD_FN(140cdc1b0);
    switch ((const uint16_t)this->format.unk00) {
    case 1:
        return (const uint32_t)this->sourceBytes /
               (const uint16_t)this->format.unk0C;
    case 0x161: {
        uint32_t idx = (const uint32_t)this->riffDataDpdsPackets - 1;  // src: GUESS (medium) // stored index is 1-based
        const uint32_t* table = (const uint32_t* const)this->decodedPacketCumulativeBytes;  // src: GUESS (medium)
        uint32_t denom = static_cast<uint32_t>((const uint16_t)this->format.unk0E) *
                         static_cast<uint32_t>((const uint16_t)this->format.unk02);  // src: GUESS (low)
        return (table[idx] << 3) / denom;
    }
    case 0x166:
        return this->xa2FormatData1;
    default:
        return 0;
    }
}

// sub_140cdc210  name: BSXAudio2DataSrc::GetPlayBegin  // src: FO4_PDB (order: between 140cdbb60 and 140cdc280; bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 28, here 29)
// sub_140cdc210: returns the 32-bit value at +0x40 when the 16-bit tag at +0x20 is 0x166, else 0.
uint32_t BSXAudio2DataSrc::GetPlayBegin() {
    SKD_FN(140cdc210);
    // +0x20 is the WAVEFORMATEX format tag; the header models that range as raw bytes, so it stays a cast.
    switch (this->format.unk00) {
    case 1:
    case 0x161:
        return 0;
    case 0x166:
        return this->xa2FormatPlayBegin;
    default:
        return 0;
    }
}
