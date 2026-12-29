// name: `anonymous namespace'::LoadInStartsEnabledQuestsForFile  // src: FO4_PDB (?LoadInStartsEnabledQuestsForFile@?A0x447f198a@@YAXPEAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 20.2, gap 17.4)
// sub_1401c7ea0 -- load SEQ<plugin>.SEQ for a plugin (name taken from +0x58, extension stripped) and register each
// 4-byte form id (sub_1401e6d00 fixes it up for the plugin, sub_1401c5ad0 inserts it into the table at 142077e78).
#include "types/BSResource__Stream.h"
#include "polymorphic_object.h"
#include "types/BSResource__StreamBase.h"
#include "types/TESFile.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1401c7ea0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c7ea0_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401c7ea0_vtbl) == 0x10, "Struct_1401c7ea0_vtbl layout");
}

namespace {
// Struct_1401c7ea0_vtbl_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1401c7ea0_vtbl_2 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1401c7ea0_vtbl_2) == 0x38, "Struct_1401c7ea0_vtbl_2 layout");
}

namespace {
struct RCObj {
    void** vtbl;
    uint32_t size;
    uint32_t pad0C;
    volatile long flags;
};

struct StreamPtr {
    RCObj* p;
    __forceinline StreamPtr() : p(nullptr) {}
    __forceinline ~StreamPtr() {
        RCObj* obj = p;
        if (obj) {
            long cur = obj->flags;
            long prev;
            long next;
            do {
                prev = cur;
                next = cur - 0x1000;
                cur = _InterlockedCompareExchange(&obj->flags, next, cur);
            } while (cur != prev);
            if ((next & 0xFFFFF000) == 0) {
                ((PolymorphicObject*)obj)->DeletingDtor(1);
            }
        }
    }
};

struct AutoScrapBuffer {
    uint64_t p;
    __forceinline AutoScrapBuffer(uint64_t size, uint64_t align);
    __forceinline ~AutoScrapBuffer();
};
}  // namespace

extern "C" __declspec(dllimport) int tolower(int c);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void* BSTScatterTable_Insert_c5ad0(void* map, unsigned* key, void* val, void* out);  // 1401c5ad0
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" unsigned BSResource_OpenFileAtLocation(void* loc, RCObj** pout, bool flag, void* context);  // 140eceac0

extern "C" char DAT_1417f5da0[];
extern "C" char DAT_142077e78[];

namespace {
__forceinline AutoScrapBuffer::AutoScrapBuffer(uint64_t size, uint64_t align) {
    MemoryManager_AutoScrapBuffer_ctor(&p, size, align);
}
__forceinline AutoScrapBuffer::~AutoScrapBuffer() {
    MemoryManager_AutoScrapBuffer_dtor(&p);
}
}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_1401c7ea0(TESFile* plugin /* src: GUESS (medium) (ref whose +0x58 holds the plugin file name) */, long long, long long, long long) {  // extra params: audit false positive (r9 written by lea)
    char nameBuf[260];  // src: GUESS (medium) (plugin name, extension stripped)
    char pathBuf[260];  // src: GUESS (medium) (SEQ\<name>.SEQ path)
    int idx = 0;  // src: GUESS (low) (scan index / dot position)
    ptrdiff_t len = 0;  // src: GUESS (low) (name length)

    crt_sprintf_s_18990(nameBuf, 0x104, &plugin->fileName[0]);

    u64 ulen = ~0ULL;
    do {
        ++ulen;
    } while (nameBuf[ulen] != 0);

    len = (int)ulen;
    if (len > 0) {
        intptr_t negDelim = -(intptr_t)str_Dot;  // src: GUESS (low) (negative delimiter offset)
        for (;;) {
            int matched = 0;  // src: GUESS (low) (count of matching delimiter chars)
            for (intptr_t i = 0; i < 1; ++i) {  // src: GUESS (low) (inner loop index)
                int leftChar = tolower((signed char)nameBuf[negDelim + (intptr_t)(str_Dot + i)]);  // src: GUESS (low) (lowered name char)
                int dotChar = tolower((signed char)str_Dot[i]);  // src: GUESS (low) (lowered delimiter char)
                if (leftChar != dotChar)
                    break;
                ++matched;
            }
            if (matched == 1) {
                char* dot = &nameBuf[idx];  // src: GUESS (medium) (extension dot position)
                if (dot)
                    *dot = 0;
                break;
            }
            ++idx;
            ++negDelim;
            if ((intptr_t)str_Dot + negDelim >= len)
                break;
        }
    }

    crt_sprintf_s_18990(pathBuf, 0x104, "SEQ\\%s.SEQ", nameBuf);

    StreamPtr stream;
    BSResource_OpenFileAtLocation(pathBuf, &stream.p, false, nullptr);
    RCObj* s = stream.p;  // src: GUESS (medium) (opened SEQ stream object)
    if (s) {
        _m_prefetchw(&s->flags);
        long oldFlags;  // src: GUESS (low) (flags snapshot before lock)
        do {
            oldFlags = s->flags;
        } while (oldFlags != _InterlockedCompareExchange(&s->flags, oldFlags | 0xE, oldFlags));

        int err = ((int (*)(RCObj*))(*(const BSResource__StreamBase_vtbl**)s)->DoOpen)(s);  // src: GUESS (medium) (vtbl slot 1: open/status)
        if (err == 0) {
            RCObj* reopenedStream = stream.p;  // src: GUESS (low) (stream reloaded for size)
            uint32_t byteCount = reopenedStream->size;  // src: GUESS (medium) (total SEQ byte size)
            if (byteCount != 0) {
                AutoScrapBuffer buf(byteCount, 8);
                unsigned* data = (unsigned*)buf.p;  // src: GUESS (medium) (form id buffer)
                size_t bytesRead = 0;  // src: GUESS (medium) (bytes actually read)
                if ((stream.p->flags & 1) == 0) {
                    ((void (*)(RCObj*, unsigned int*, unsigned int, unsigned long long*))(*(const BSResource__Stream_vtbl**)stream.p)->DoRead)(stream.p, data, byteCount, &bytesRead);
                }
                if (bytesRead == byteCount) {
                    uint32_t count = byteCount >> 2;  // src: GUESS (high) (4-byte form ids)
                    if (count != 0) {
                        uint8_t flagVal = 1;  // src: GUESS (low) (value inserted into table)
                        size_t count64 = count;  // src: GUESS (low) (loop counter)
                        do {
                            TESForm_AddCompileIndex(data, plugin);
                            BSTScatterTable_Insert_c5ad0(g_LoadInStartsEnabledQuestsForFile_data, data, &flagVal, &idx);
                            ++data;
                            --count64;
                        } while (count64 != 0);
                    }
                }
            }
            RCObj* closingStream = stream.p;  // src: GUESS (low) (stream for close)
            _m_prefetchw(&closingStream->flags);
            long prevFlags;  // src: GUESS (low) (flags snapshot before unlock)
            do {
                prevFlags = closingStream->flags;
            } while (prevFlags != _InterlockedCompareExchange(&closingStream->flags, prevFlags & ~0xE, prevFlags));
            ((BSResource__StreamBase*)closingStream)->DoClose();
        }
    }
}
