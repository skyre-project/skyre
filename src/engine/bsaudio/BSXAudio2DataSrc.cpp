// BSXAudio2DataSrc: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSXAudio2DataSrc.h
#include "types/BSResource__Stream.h"
#include "polymorphic_object.h"
#include "types/NiBinaryStream.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include <windows.h>
#include "types/BSXAudio2DataSrc.h"
#include "public_slots.h"
#include "types/BSXAudio2GameSound.h"
#include <string.h>
#include "types/BSResource__AsyncStream.h"
#include "types/BSResource__StreamBase.h"
#include "global_names.h"  // global names

namespace {
// Struct_g_BSXAudio2DataSrc_DoQueuedSyncOpen_data_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_g_BSXAudio2DataSrc_DoQueuedSyncOpen_data_el {
    unsigned char unk00[0xC];  // 00
};
}

namespace {
// Struct_140cdb780_tableCur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdb780_tableCur {
    unsigned char _pad_0[0x4];
    unsigned int extension;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdb780_tableCur) == 0x8, "Struct_140cdb780_tableCur layout");
}

namespace {
// Struct_140cdb780_dataPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdb780_dataPtr {
    unsigned char _pad_0[0x8];
    unsigned int headerSize;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140cdb780_dataPtr) == 0xC, "Struct_140cdb780_dataPtr layout");
}

namespace {
// Struct_140cdbff0_src: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdbff0_src {
    unsigned char _pad_0[0x4];
    unsigned int fileSize;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    char* fileBuffer;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdbff0_src) == 0x18, "Struct_140cdbff0_src layout");
}

// Opaque_140cda740_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cda740_base;

// Opaque_140cdbff0_dataBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdbff0_dataBase;

// Opaque_140cdbff0_tableSrc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140cdbff0_tableSrc;

namespace {
// Struct_140cdb780_cfg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdb780_cfg {
    unsigned char _pad_0[0x12C];
    unsigned int bufferSizeThreshold;  // 12C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdb780_cfg) == 0x130, "Struct_140cdb780_cfg layout");
}
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" unsigned long long BSAudioManager_GetSingleton_ca610();  // 140cca610
extern "C" int BSResource_AsyncStream_Open(uint64_t a);  // 140cdc9a0
extern "C" void BSWaveFile_ParseHeader(unsigned* file, unsigned fileSize, char* rec);  // 140cdca30
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" int BSResource_GetStream(void* req, void* outStream);  // 140ece9b0
extern "C" char* BSResource_FileID_ctor_d3d40(char* a, char* b, char* c);  // 140ed3d40
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" int32_t DAT_1420cc938;
extern "C" char* DAT_1420cc940;
extern "C" uint32_t DAT_1420cc968;
extern "C" uint32_t DAT_143273b5c;
extern "C" uint32_t DAT_143273b6c;
namespace {
struct StreamObj {
    void** vtbl;
    uint32_t size;
    uint32_t padC;
    volatile long flags;
};

struct StreamPtr {
    StreamObj* p;
    __forceinline StreamPtr() : p(nullptr) {}
    __forceinline ~StreamPtr() {
        if (p) {
            long old = p->flags;
            long cur, next;
            do {
                cur = old;
                next = old - 0x1000;
                old = _InterlockedCompareExchange(&p->flags, next, old);
            } while (old != cur);
            if ((next & 0xFFFFF000) == 0) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned size, unsigned align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct ReqKey {
    char data[8];
    uint32_t ext;
    uint32_t pad;
};

struct WordBox {
    uint32_t v;
    static void* operator new[](size_t bytes) noexcept {
        return MemoryManager_Allocate_0ba30(bytes);
    }
};
}
namespace {
__forceinline unsigned long long SatMul4(unsigned long long n) {
    unsigned long long hi;
    unsigned long long lo = _umul128(n, 4ULL, &hi);
    return hi ? ~0ULL : lo;
}
}
extern "C" void operator_delete_sized();  // 1415a743c
namespace {
// Struct_140cdc2e0_inner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdc2e0_inner {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0xC];
    unsigned int unk18;  // 18
};
}
namespace {
// Struct_140cdc2e0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdc2e0_this {
    unsigned char _pad_0[0x2C];
    unsigned short blockAlign;  // 2C  src: GUESS (medium)
};
}
namespace {
// Struct_140cdc2e0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdc2e0_obj {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
};
}
#pragma pack(push, 1)
#pragma pack(pop)
namespace {
struct OuterTagScope {
    unsigned* slot;
    unsigned old;
    __forceinline OuterTagScope(unsigned* s, unsigned tag) : slot(s), old(*s) { *s = tag; }
    __forceinline ~OuterTagScope() { *slot = old; }
};
}
namespace {
struct InnerTagScope {
    unsigned old;
    __forceinline InnerTagScope(unsigned* s, unsigned tag) : old(*s) { *s = tag; }
    __forceinline ~InnerTagScope() { core1_tlsAllocTag = old; }
};
}
namespace {
// Struct_140cdbd80_stream: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdbd80_stream {
    unsigned char _pad_0[0x8];
    unsigned int totalSize;  // 08  src: GUESS (low) (field of BSResource__AsyncStream)
};
static_assert(sizeof(Struct_140cdbd80_stream) == 0xC, "Struct_140cdbd80_stream layout");
}
namespace {
// Struct_140cdbd80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdbd80_self {
    unsigned char _pad_0[0xF];
    unsigned char shouldCloseStream;  // 0F  src: GUESS (low)
    unsigned char _pad_10[0x1C];
    unsigned short blockAlign;  // 2C  src: GUESS (medium)
    unsigned char _pad_2E[0x6E];
    unsigned int bufferSize;  // 9C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdbd80_self) == 0xA0, "Struct_140cdbd80_self layout");
}
namespace {
// Struct_140cdbd80_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdbd80_s {
    unsigned char _pad_0[0x10];
    unsigned char flags[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSResource__AsyncStream)
};
static_assert(sizeof(Struct_140cdbd80_s) == 0x18, "Struct_140cdbd80_s layout");
}
extern "C" unsigned int _tls_index;
// 140cdca30
namespace {

struct TagScope {
    unsigned int oldTag;
    __forceinline TagScope(unsigned int tag) {
        oldTag = core1_tlsAllocTag;
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = oldTag;
    }
};

struct SeekEntry {
    unsigned int val;
    static void* operator new[](size_t count) {
        return MemoryManager_Allocate_0ba30(count);
    }
};

}
namespace {
// Struct_140cdc240_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cdc240_self {
    unsigned char _pad_0[0x24];
    unsigned int sampleRate;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdc240_self) == 0x28, "Struct_140cdc240_self layout");
}
namespace {
// Struct_140cdc280_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cdc280_a1 {
    unsigned char _pad_0[0x24];
    unsigned int sampleRate;  // 24  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cdc280_a1) == 0x28, "Struct_140cdc280_a1 layout");
}
extern "C" unsigned int DAT_14369a278;
namespace {
namespace {
// sets the thread's allocation context for the length of a scope
// the thread's allocation context, at TLS offset 0x768 (our name for it: cellaudit_tls768)
extern "C" __declspec(thread) unsigned cellaudit_tls768;
struct AllocContextScope_140cdc3d0 {
    unsigned int saved;
    explicit AllocContextScope_140cdc3d0(unsigned int context) : saved(cellaudit_tls768) {
        cellaudit_tls768 = context;
    }
    ~AllocContextScope_140cdc3d0() { cellaudit_tls768 = saved; }
};

// the stream object at this+0x10 as this function sees it; only slot 0A is called here, the slots before it are placeholders
class StreamStandIn_140cdc3d0 {
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    // guess: writes a 64-bit value through the first argument and returns zero on success
    virtual unsigned int Query0A(uint64_t* outValue, int mode) throw(...);  // 0A
};
}
}

// sub_140cdb780  name: BSXAudio2DataSrc::DoQueuedSyncOpen  // src: FO4_PDB (order: between 140cdb520 and 140cdbb60; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 1133, here 984)
// sub_140cdb780: locate, read, and parse audio stream data into sound descriptor
bool BSXAudio2DataSrc::DoQueuedSyncOpen(uint32_t* reqIn) {
    SKD_FN(140cdb780);
    unsigned* tlsTagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned savedTag = *tlsTagSlot;  // src: GUESS (medium)
    *tlsTagSlot = 0x2D;

    StreamPtr stream;
    bool valid = true;  // src: GUESS (medium)

    uint32_t entryCount = g_InitGuardedStaticGlobal_BSTArrayBase;  // src: GUESS (medium)
    if (entryCount != 0) {
        char* tableBase = (char*)&g_BSXAudio2DataSrc_DoQueuedSyncOpen_data;  // src: GUESS (medium)
        Struct_140cdb780_tableCur* tableCur = (Struct_140cdb780_tableCur*)tableBase;  // src: GUESS (medium)
        if (g_RegisterFuzFileExtension_data >= 0) {
            tableCur = (Struct_140cdb780_tableCur*)g_BSXAudio2DataSrc_DoQueuedSyncOpen_data;
            tableBase = g_BSXAudio2DataSrc_DoQueuedSyncOpen_data;
        }
        char* tableEnd = (char*)&((Struct_g_BSXAudio2DataSrc_DoQueuedSyncOpen_data_el*)tableBase)[entryCount];  // src: GUESS (medium)
        if ((char*)tableCur != tableEnd) {
            uint32_t* iter = &tableCur->extension;  // src: GUESS (medium)
            int err = 0;  // src: GUESS (medium)
            uint32_t matchedDir = savedTag;  // src: GUESS (low)
            while (true) {
                uint32_t* step = iter;  // src: GUESS (low)
                uint32_t reqExt = reqIn[2];  // src: GUESS (medium)
                ReqKey reqKey;  // src: GUESS (medium)
                BSResource_FileID_ctor_d3d40(reqKey.data, (char*)(uintptr_t)reqIn[0], (char*)(uintptr_t)(*iter));
                reqKey.ext = reqExt;
                err = BSResource_GetStream(&reqKey, &stream.p);
                if (!err && stream.p) {
                    matchedDir = *iter;
                    break;
                }
                iter += 3;
                if (step + 2 == (uint32_t*)tableEnd) {
                    if (err)
                        goto done;
                    break;
                }
            }

            if (stream.p) {
                _m_prefetchw(&stream.p->flags);
                long flagsSnap;  // src: GUESS (medium)
                do {
                    flagsSnap = stream.p->flags;
                } while (flagsSnap != _InterlockedCompareExchange(&stream.p->flags, flagsSnap | 0xE, flagsSnap));

                if (((int (*)(StreamObj*))(*(const BSResource__Stream_vtbl**)stream.p)->DoOpen)(stream.p) == 0) {  // class: RECORDED (receiver seen in the original game)
                    uint32_t readSize = stream.p->size;  // src: GUESS (medium)
                    if (matchedDir == g_BSXAudio2DataSrc_int_2) {
                        Struct_140cdb780_cfg* cfg = (Struct_140cdb780_cfg*)BSAudioManager_GetSingleton_ca610();  // src: GUESS (medium) (BSAudioManager::GetSingleton)
                        if (readSize > cfg->bufferSizeThreshold && matchedDir != g_BSXAudio2DataSrc_int) {
                            uint32_t capped = readSize / 0x9C4u + 0x20080u;  // src: GUESS (low)
                            if (capped < readSize)
                                readSize = capped;
                        }
                    }

                    if (readSize >= stream.p->size) {
                        this->flags &= ~0x2000000u;
                        this->flags |= 0x1000000u;
                    } else if (((int (*)(void*, char*))(*(const BSResource__Stream_vtbl**)stream.p)->DoCreateAsync)(stream.p, (char*)&this->stream) == 0 &&  // class: GUESS (confidence: medium) (read, not recorded)
                               BSResource_AsyncStream_Open((uint64_t)this->stream) == 0) {
                        this->flags &= ~0x1000000u;
                        this->flags |= 0x2000000u;
                    }

                    {
                        uint64_t targetSize = readSize;  // src: GUESS (medium)
                        int readResult = 8;  // src: GUESS (medium)
                        ScrapBuf scrap(readSize, 8);  // src: GUESS (medium)
                        size_t bytesOut = 0;  // src: GUESS (medium)
                        if ((stream.p->flags & 1) == 0) {
                            readResult = ((int (*)(void*, unsigned long long, unsigned long long, unsigned long long*))(*(const BSResource__Stream_vtbl**)stream.p)->DoRead)(  // class: RECORDED (receiver seen in the original game)
                                stream.p, scrap.ptr, targetSize, &bytesOut);
                        }
                        _m_prefetchw(&stream.p->flags);
                        long flagsSnap2;  // src: GUESS (medium)
                        do {
                            flagsSnap2 = stream.p->flags;
                        } while (flagsSnap2 != _InterlockedCompareExchange(&stream.p->flags, flagsSnap2 & ~0xE, flagsSnap2));
                        ((void (*)(StreamObj*))(*(const BSResource__Stream_vtbl**)stream.p)->DoClose)(stream.p);  // class: RECORDED (receiver seen in the original game)

                        if (readResult == 0 && bytesOut == targetSize) {
                            Struct_140cdb780_dataPtr* dataPtr = (Struct_140cdb780_dataPtr*)scrap.ptr;  // src: GUESS (medium)
                            uint32_t magic = *(uint32_t*)dataPtr;  // src: GUESS (medium)
                            if (magic == 0x455A5546u || magic == 0x46555A45u) {
                                uint32_t skip = dataPtr->headerSize + 0xCu;  // src: GUESS (medium)
                                dataPtr = (Struct_140cdb780_dataPtr*)((char*)dataPtr + skip);
                                readSize -= skip;
                            }
                            BSWaveFile_ParseHeader((unsigned*)dataPtr, readSize, (char*)&this->riffDataFormatData);
                            if ((this->headerFlags & 1) != 0) {
                                if (this->format.unk00 == 0x161) {
                                    uint32_t seekCount = this->riffDataDpdsPackets;  // src: GUESS (medium)
                                    uint16_t blockAlign;  // src: GUESS (medium)
                                    if (seekCount != 0 &&
                                        (blockAlign = this->format.unk0C) != 0 &&
                                        this->sourceBytes / (uint32_t)blockAlign == seekCount) {
                                        void* seekBuf = new WordBox[seekCount];  // src: GUESS (medium)
                                        this->decodedPacketCumulativeBytes = seekBuf;
                                        size_t seekBytes = (size_t)this->riffDataDpdsPackets << 2;  // src: GUESS (medium)
                                        crt_memcpy_s_0c240(seekBuf, seekBytes, (char*)dataPtr + this->riffDataDpdsIndex, seekBytes);
                                        goto copy_audio;
                                    }
                                    valid = false;
                                } else {
                                copy_audio:
                                    uint32_t payloadSize = readSize - this->riffDataDataIndex;  // src: GUESS (medium)
                                    if (this->sourceBytes < payloadSize)
                                        payloadSize = this->sourceBytes;
                                    if (*(uint16_t*)this->riffDataFormatData == 0x161 &&
                                        ((this->flags >> 25) & 1) != 0) {
                                        uint32_t align2 = 2u * (uint32_t)this->format.unk0C;  // src: GUESS (low)
                                        payloadSize -= payloadSize % align2;
                                    }
                                    this->audioBytes = payloadSize;
                                    Opaque_140cda740_base* audioBuf = (Opaque_140cda740_base*)MemoryManager_Allocate_0ba30(payloadSize);  // src: GUESS (medium)
                                    this->audioData = audioBuf;
                                    crt_memcpy_s_0c240(audioBuf, payloadSize, (char*)dataPtr + this->riffDataDataIndex, payloadSize);
                                }
                            }
                        }
                    }
                }
            }
        }
    }

done:
    bool res = ((this->headerFlags & 1) != 0) && valid;  // src: GUESS (medium)
    *tlsTagSlot = savedTag;
    return res;
}

// sub_140cdbff0  name: BSXAudio2DataSrc::InitWithExternalData  // src: LE_MAP (?InitWithExternalData@BSXAudio2DataSrc@@QAE_NPAUExternalLoad@BSExternalAudioIO@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
char BSXAudio2DataSrc::InitWithExternalData(char* src) {
    SKD_FN(140cdbff0);
    *(char**)&this->extPayload = src;
    if (!src)
        return 0;
    Opaque_140cdbff0_dataBase* srcData = (Opaque_140cdbff0_dataBase*)((Struct_140cdbff0_src*)src)->fileBuffer;  // src: GUESS (low) (pointer loaded from src+0x10)
    if (!srcData)
        return 0;
    BSWaveFile_ParseHeader((unsigned*)srcData, ((Struct_140cdbff0_src*)src)->fileSize, (char*)&this->riffDataFormatData);
    if (!(this->headerFlags & 1))
        return 0;
    char* dataBase = ((Struct_140cdbff0_src*)src)->fileBuffer;  // src: GUESS (medium) (same pointer as srcData, reused as table base)
    if (this->format.unk00 != 0x161)
        goto LABEL_9;
    {
        unsigned int count = this->riffDataDpdsPackets;  // src: GUESS (medium) (element count)
        if (!count)
            return 0;
        unsigned short stride = this->format.unk0C;  // src: GUESS (medium) (element stride)
        if (!stride)
            return 0;
        if (this->sourceBytes / (unsigned int)stride != count)
            return 0;
        void* table = MemoryManager_Allocate_0ba30(SatMul4(count));  // src: GUESS (medium) (allocated copy of the table)
        size_t tableBytes = 4ULL * this->riffDataDpdsPackets;  // src: GUESS (medium) (byte size of table)
        const Opaque_140cdbff0_tableSrc* tableSrc = (Opaque_140cdbff0_tableSrc*)(dataBase + this->riffDataDpdsIndex);  // src: GUESS (medium) (table source inside block)
        this->decodedPacketCumulativeBytes = table;
        crt_memcpy_s_0c240(table, tableBytes, tableSrc, tableBytes);
    }
LABEL_9: {
    unsigned int attenuation = this->sourceBytes;  // src: GUESS (low) (value copied to self+0xB0)
    this->flags &= ~0x2000000u;
    this->audioBytes = attenuation;
    char* dataPtr = dataBase + this->riffDataDataIndex;  // src: GUESS (medium) (data pointer inside block)
    this->flags |= 0x1000000u;
    this->audioData = dataPtr;
}
    return 1;
}

// sub_140cdc8e0  name: BSXAudio2DataSrc::~BSXAudio2DataSrc  // src: COMMONLIB (vtable slot 0x0: ~BSXAudio2DataSrc() override)
// sub_140cdc8e0: deleting-dtor style - base cleanup, optional sized free (size 0xC0) when flag bit0 set; returns this
BSXAudio2DataSrc* BSXAudio2DataSrc::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140cdc8e0);
    this->Destruct();
    if ((deleteFlags & 1) != 0)
        ((void (*)(void*, unsigned))&operator_delete_sized)(this, 0xc0u);
    return this;
}

// sub_140cdc2e0  name: BSXAudio2DataSrc::StartReadFromStream  // src: LE_MAP (?StartReadFromStream@BSXAudio2DataSrc@@QAE_NAAUStreamPacket@1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
extern "C" __declspec(thread) unsigned int tls_alloc_tag;  // which part of the game allocates memory on this thread

namespace {
struct ReadTag {
    unsigned int saved;
    ReadTag(unsigned int tag) : saved(tls_alloc_tag) { tls_alloc_tag = tag; }
    ~ReadTag() { tls_alloc_tag = saved; }
};
// the stream a sound is read from, as far as this function calls it
struct SoundStreamView {
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual int Read(void* memory, unsigned long long size, unsigned long long offset);
    virtual void Slot08();
    virtual void Slot09();
    virtual int Prepare(unsigned long long& result, unsigned int flags);

    unsigned int size;  // 08
    unsigned int unk0C;
    unsigned int busy : 1;  // 10
    unsigned int unk14;
    int margin;  // 18
};
}

// body: MUDCRAB (bsaudio/SoundBuffer_cdc2e0.cpp)
bool BSXAudio2DataSrc::StartReadFromStream(uint32_t* outInfo /* src: GUESS (low) */) throw(...) {
    SKD_FN(140cdc2e0);
    BSXAudio2GameSound* self = (BSXAudio2GameSound*)this;
    ReadTag tag(0x2D);
    const unsigned long long offset = (uint32_t)(self->durationMilliseconds + outInfo[1]);  // src: GUESS (medium) offset into sound
    const unsigned int room = outInfo[0x4044] - 2 * ((SoundStreamView*)self->requests.unk08)->margin;  // src: GUESS (medium) raw available bytes
    unsigned long long count = room;  // src: GUESS (medium)
    count -= count % ((Struct_140cdc2e0_this*)self)->blockAlign;
    if (offset + count > ((SoundStreamView*)self->requests.unk08)->size)
        count = ((SoundStreamView*)self->requests.unk08)->size - offset;
    outInfo[0] = (uint32_t)count;

    unsigned long long prepared;  // src: GUESS (low)
    int err;  // src: GUESS (medium) HRESULT-style status
    {
        ReadTag inner(0x2D);
        err = ((SoundStreamView*)self->requests.unk08)->Prepare(prepared, 0);
    }
    return err == 0 && !((SoundStreamView*)self->requests.unk08)->busy &&
           ((SoundStreamView*)self->requests.unk08)->Read(outInfo + 0x4042, count, (uint32_t)offset) == 0;
}

// sub_140cdbd80  name: BSXAudio2DataSrc::DoFinishAsyncOpen  // src: FO4_PDB (order: between 140cdbb60 and 140cdc280; position, no other candidate close, 1 direct neighbour paired; FO4 size 452, here 614)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cdbd80: parses audio stream header (FUZE/EZUF), copies seek table and audio buffer, and releases stream
bool BSXAudio2DataSrc::DoFinishAsyncOpen() {
    SKD_FN(140cdbd80);
    BSXAudio2GameSound* self /* src: GUESS (high) */ = (BSXAudio2GameSound*)this;
    TagScope tagScope(0x2D);  // src: GUESS (medium)
    bool result = true;  // src: GUESS (medium)

    Struct_140cdbd80_stream* stream = (Struct_140cdbd80_stream*)self->requests.unk08;  // src: GUESS (medium)
    unsigned int dataSize = *(unsigned int*)&self->destroyCallbackContext;  // src: GUESS (high)
    if (dataSize < stream->totalSize) {
        self->requests.unk04 &= ~0x01000000u;
        self->requests.unk04 |= 0x02000000u;
    } else {
        self->requests.unk04 &= ~0x02000000u;
        self->requests.unk04 |= 0x01000000u;
    }

    unsigned int* buf = (unsigned int*)self->completionCallbackContext;  // src: GUESS (medium)
    if (*buf == 0x455A5546u || *buf == 0x46555A45u) {
        unsigned int skip = buf[2] + 0xCu;  // src: GUESS (medium)
        buf = (unsigned int*)((char*)buf + skip);
        self->completionCallbackContext = buf;
        dataSize -= skip;
        *(unsigned int*)&self->destroyCallbackContext = dataSize;
    }

    ((void (*)(void* buf, unsigned int size, void* outInfo))BSWaveFile_ParseHeader)(buf, dataSize, &self->unk58);

    if ((*(unsigned char*)&self->minDistance & 1) != 0) {
        char* base = (char*)self->completionCallbackContext;  // src: GUESS (medium)
        if (*(unsigned short*)&self->beamEnd.x == 0x161) {
            unsigned int count = *(unsigned int*)&self->faderAttenuation;  // src: GUESS (medium)
            unsigned short blockAlign;  // src: GUESS (low)
            if (!count || (blockAlign = ((Struct_140cdbd80_self*)self)->blockAlign) == 0 ||
                *(unsigned int*)&self->staticAttenuation / (unsigned int)blockAlign != count) {
                result = false;
                goto done;
            }
            void* table = new SeekEntry[count];  // src: GUESS (medium)
            *(void**)&self->priority = table;
            size_t copyBytes = (size_t)*(unsigned int*)&self->faderAttenuation << 2;  // src: GUESS (medium)
            ((void (*)(void* dst, unsigned long long dstSize, const void* src, unsigned long long count))crt_memcpy_s_0c240)(table, copyBytes, base + *(unsigned int*)&self->systemAttenuation, copyBytes);
        }

        unsigned int dataOffset = self->durationMilliseconds;  // src: GUESS (medium)
        unsigned int copyLen = *(unsigned int*)&self->destroyCallbackContext - dataOffset;  // src: GUESS (medium)
        if (*(unsigned int*)&self->staticAttenuation < copyLen)
            copyLen = *(unsigned int*)&self->staticAttenuation;

        // unk90 is the destination buffer pointer; read it directly
        memmove_s(self->completionCallback, ((Struct_140cdbd80_self*)self)->bufferSize, base + dataOffset, copyLen);

        *(unsigned int*)&self->category = copyLen;
        if (((self->requests.unk04 >> 25) & 1) != 0) {
            unsigned int align2 = (unsigned int)((Struct_140cdbd80_self*)self)->blockAlign * 2;  // src: GUESS (medium)
            copyLen -= copyLen % align2;
            *(unsigned int*)&self->category = copyLen;
        }
        self->outputModel = (BSISoundOutputModel*)self->completionCallback;
    }

done:
    if ((((Struct_140cdbd80_self*)self)->shouldCloseStream & 1) != 0) {
        Struct_140cdbd80_s* s = (Struct_140cdbd80_s*)self->requests.unk08;  // src: GUESS (medium)
        _m_prefetchw(&s->flags);
        long oldVal;  // src: GUESS (medium)
        do {
            oldVal = *(volatile long*)s->flags;
        } while (_InterlockedCompareExchange((volatile long*)&s->flags, oldVal & ~0xE, oldVal) != oldVal);

        ((BSResource__StreamBase*)s)->DoClose();

        BSResource__AsyncStream* asyncStream = (BSResource__AsyncStream*)self->requests.unk08;  // src: GUESS (medium) [retyped asyncStream -> BSResource__AsyncStream: GUESS (confidence: medium), read off the code]
        if (asyncStream) {
            self->requests.unk08 = nullptr;
            long cur = *(volatile long*)&asyncStream->flags;  // src: GUESS (medium)
            long prev;  // src: GUESS (low)
            long next;  // src: GUESS (low)
            do {
                prev = cur;
                next = cur - 0x1000;
                cur = _InterlockedCompareExchange((volatile long*)&asyncStream->flags, next, cur);
            } while (cur != prev);
            if ((next & 0xFFFFF000u) == 0) {
                ((void (*)(void*, unsigned int))(*(BSResource__AsyncStream_vtbl**)asyncStream)->__vecDelDtor)(asyncStream, 1);
            }
        }
    }

    return result;
}

// sub_140cdc240  name: BSXAudio2DataSrc::SamplesToMilliseconds  // src: FO4_PDB (order: between 140cdbb60 and 140cdc280; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 43, here 43)
// sub_140cdc240: scales an unsigned value by 1000.0f / *(uint32_t*)&((Struct_140cdc240_self*)self)->sampleRate
uint32_t BSXAudio2DataSrc::SamplesToMilliseconds(uint32_t value /* src: GUESS (low) */) {
    SKD_FN(140cdc240);
    // 0x24 falls inside beamEnd (float y), but the code reads it as uint32_t, so keep the raw access
    uint32_t div = *(uint32_t*)&(*(float*)&((Struct_140cdc240_self*)this)->sampleRate);  // src: GUESS (medium)
    return (1000.0f / (float)div) * (float)value;
}

// sub_140cdc280  name: BSXAudio2DataSrc::MillisecondsToSamples  // src: FO4_PDB (BSXAudio2DataSrc::MillisecondsToSamples, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scales a millisecond duration at +0x24 by a count and converts to seconds (uint32).
uint32_t BSXAudio2DataSrc::MillisecondsToSamples(uint32_t sampleRate /* src: GUESS (medium) */) {
    SKD_FN(140cdc280);
    const Struct_140cdc280_a1* source = (const Struct_140cdc280_a1*)this;
    uint32_t v = (const uint32_t)source->sampleRate;
    return (uint32_t)(uint64_t)((float)(uint64_t)v * 0.001f * (float)(uint64_t)sampleRate);
}

// sub_140cdc3d0  name: BSXAudio2DataSrc::TestReadFromStream  // src: LE_MAP (?TestReadFromStream@BSXAudio2DataSrc@@QAE_NXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// body: MUDCRAB (unmapped/support/Ownercdc3d0_cdc3d0.cpp)
bool BSXAudio2DataSrc::TestReadFromStream() {
    SKD_FN(140cdc3d0);
    // the query runs under allocation context 0x2D; the scope restores the previous one on return
    AllocContextScope_140cdc3d0 scope(0x2D);
    // this+0x10 is the embedded stream object; its class is not in the shown headers.
    StreamStandIn_140cdc3d0* stream = (StreamStandIn_140cdc3d0*)this->stream;
    uint64_t result;  // src: GUESS (low)
    // the value is never read; only the status of the query matters
    return stream->Query0A(&result, 0) == 0;
}

// sub_140cdc2b0  name: BSXAudio2DataSrc::AlignXMA2SeekSample  // src: GUESS (confidence: medium) (checks format tag 0x166 XMA2 at self+0x20, then masks seek position to 128-sample frame boundary; ca)
void BSXAudio2DataSrc::BSXAudio2DataSrc_AlignXMA2SeekSample(unsigned* out) {
    SKD_FN(140cdc2b0);
    if (this->format.unk00 == 0x166)
        *out &= 0xffffff80u;
}
