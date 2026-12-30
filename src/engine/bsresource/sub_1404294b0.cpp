// name: BSResource::EntryDB::DumpActiveEntries  // src: GUESS (confidence: medium) (takes table lock, walks entries, formats refcount and name lines into an output buffer)
// Dump active table entries to stream (sub_1404294b0)
#include "types/Struct_1404294b0.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1404294b0_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404294b0_outSlot {
    void* outBuffer;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1404294b0_outSlot) == 0x8, "Struct_1404294b0_outSlot layout");
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void FanFgFileDataS_dtor(void* self);  // 14042b240
extern "C" void BSResource_RetireQueue_Push(void* base, void* node, unsigned int idx);  // 14042edf0
extern "C" unsigned int NiBinaryStream_PutS(void* self, const void* pBuffer);  // 140eae250
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" char DAT_1420b06a0[];
extern "C" char* DAT_1431e1178;

namespace {
struct InnerObj {
    volatile long rc;
    uint32_t pad4;
    char* name;
    char sub[0xB8];
};

struct InnerPtr {
    InnerObj* p;
    __forceinline InnerPtr(InnerObj* in) : p(in) {
        if (p)
            _InterlockedIncrement(&p->rc);
    }
    __forceinline ~InnerPtr() {
        if (_InterlockedExchangeAdd(&p->rc, -1) == 1) {
            FanFgFileDataS_dtor(p->sub);
            BSFixedString_Release(&p->name);
            operator_delete_sized(p, 0xC8);
        }
    }
};

struct Node {
    char pad0[0xC];
    volatile long state;
    char pad10[0x18];
    InnerObj* inner;
};

struct NodePtr {
    Node* p;
    __forceinline NodePtr(Node* in) : p(in) {
        _InterlockedIncrement(&p->state);
    }
    __forceinline ~NodePtr() {
        if (p) {
            char* mgr = BSResource_EntryDB_BSFaceGenDB_pInstance;
            long cur = p->state;
            for (;;) {
                long prev = cur;
                if (cur == 0x30000001) {
                    cur = _InterlockedCompareExchange(&p->state, 0x40000000, 0x30000001);
                    if (cur == 0x30000001) {
                        char* base = mgr + 0x1F8;
                        unsigned int idx = *(unsigned int*)(base + 0x30) + 1;
                        BSResource_RetireQueue_Push(base, p, idx);
                        break;
                    }
                } else {
                    cur = _InterlockedCompareExchange(&p->state, cur - 1, cur);
                    if (cur == prev)
                        break;
                }
            }
        }
    }
};

struct Table {
    Node** entries;
    uint32_t count;
    uint32_t padC[4];
    volatile long lock;
};
}  // namespace

// Takes the table lock (count in low bits, bit 31 = writer), walks entries, writes each live one.
extern "C" void sub_1404294b0(Table* table /* src: GUESS (medium) */, Struct_1404294b0_outSlot* outSlot /* src: GUESS (medium) */) {
    long cur = table->lock;  // src: GUESS (medium)
    for (;;) {
        long stripped = cur & 0x7FFFFFFF;  // src: GUESS (medium)
        long prev = _InterlockedCompareExchange(&table->lock, stripped + 1, stripped);  // src: GUESS (medium)
        if (prev == stripped)
            break;
        cur = prev;
    }

    for (uint32_t index = 0; index < table->count; ++index) {  // src: GUESS (high)
        Node* entry = table->entries[index];  // src: GUESS (medium)
        if (entry && (char*)entry != g_BSResource_EntryDB_GetOrCreateEntry_2b810_pNode) {
            uint32_t stateBits = ((uint32_t)entry->state & 0x70000000u) + 0xD0000000u;  // src: GUESS (low)
            if ((stateBits & 0xEFFFFFFFu) == 0) {
                NodePtr nodeRef(table->entries[index]);  // src: GUESS (medium)
                Struct_1404294b0* outBuf = (Struct_1404294b0*)outSlot->outBuffer;  // src: GUESS (medium)
                InnerPtr innerRef(nodeRef.p->inner);  // src: GUESS (medium)
                const char* name = innerRef.p->name;  // src: GUESS (high)
                int refCount = innerRef.p->rc - 1;  // src: GUESS (medium)
                crt_sprintf_s_18990((char*)outBuf, 0x208, "\t%3d\t%s\r\n", refCount, name);
                NiBinaryStream_PutS(outBuf->unk208, outBuf);
            }
        }
    }

    _InterlockedDecrement(&table->lock);
    _mm_mfence();
}
