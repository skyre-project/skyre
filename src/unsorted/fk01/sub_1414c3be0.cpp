// name: BSTArray<BSScript::Internal::SuspendedStack,BSTArrayHeapAllocator>::ForEach  // src: GUESS (confidence: high) (writes stack id and function query of each overflow entry until one fails; VirtualMachine::Save passes stacksToSuspendOverflow)
// sub_1414c3be0: serializes array of 16-byte pairs (key->dword_80, has_val, optional val via sub_1414dd8f0)
#include <intrin.h>
#include <stdint.h>
#include "types/BSScript__Internal__IFuncCallQuery.h"
struct BSScript__Internal__IFuncCallQuery;

namespace {
// Struct_1414c3be0_key: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c3be0_key {
    unsigned char _pad_0[0x80];
    unsigned int unk80;  // 80
};
static_assert(sizeof(Struct_1414c3be0_key) == 0x84, "Struct_1414c3be0_key layout");
}

// Opaque_1414c3be0_ctx8: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414c3be0_ctx8;

struct Stream;

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" bool BSScript_Internal_IFuncCallQuery_WriteQuery(BSScript__Internal__IFuncCallQuery* self, void* stream, void* ctx);  // 1414dd8f0

namespace {

struct StreamBuf {
    char pad[0x10];
    char* cur;
};

}  // namespace

struct Stream {
    void** vtbl;
    unsigned int pad8;
    unsigned char swapEndian;
    unsigned char padD[3];
    StreamBuf* buf;
    unsigned char useBuf;
};

namespace {

struct Entry {
    Struct_1414c3be0_key* key;
    char* val;
};

struct Array {
    Entry* data;
    uint64_t unk8;
    uint32_t size;
};

struct SaveCtx {
    Stream* stream;
    char* unk8;
    bool ok;
};

__forceinline int WriteDword(Stream* s, uint32_t val) {
    volatile uint32_t tmp = val;
    if (s->swapEndian) {
        tmp = _byteswap_ulong(tmp);
    }
    if (s->useBuf && s->buf) {
        int err = BSStorage_PrepareStreamBuffer(s, 4);
        if (!err) {
            StreamBuf* b = s->buf;
            *(uint32_t*)b->cur = tmp;
            b->cur += 4;
        }
        return err;
    }
    typedef int (*WriteFn)(Stream*, uint64_t, const void*);
    return ((WriteFn)s->vtbl[5])(s, 4, (const void*)&tmp);
}

__forceinline int WriteBool(Stream* s, bool val) {
    bool tmp = val;
    if (s->useBuf && s->buf) {
        int err = BSStorage_PrepareStreamBuffer(s, 1);
        if (!err) {
            StreamBuf* b = s->buf;
            *(bool*)b->cur = tmp;
            b->cur += 1;
        }
        return err;
    }
    typedef int (*WriteFn)(Stream*, uint64_t, const void*);
    return ((WriteFn)s->vtbl[5])(s, 1, &tmp);
}

}  // namespace

extern "C" int sub_1414c3be0(Array* entries /* src: GUESS (medium) */, SaveCtx* saveCtx /* src: GUESS (medium) */) {
    uint32_t count = entries->size;
    if (!count)
        return 1;

    Entry* it = entries->data;
    Entry* end = it + count;
    if (it == end)
        return 1;

    bool ok = saveCtx->ok;
    for (;;) {
        if (ok) {
            Stream* s = saveCtx->stream;
            Opaque_1414c3be0_ctx8* ctx8 = (Opaque_1414c3be0_ctx8*)saveCtx->unk8;
            int err = WriteDword(s, it->key->unk80);
            BSScript__Internal__IFuncCallQuery* val = (BSScript__Internal__IFuncCallQuery*)it->val;
            if (!err && !WriteBool(s, val != nullptr) && (!val || BSScript_Internal_IFuncCallQuery_WriteQuery(val, s, ctx8))) {
                ok = true;
            } else {
                ok = false;
            }
        } else {
            ok = false;
        }
        saveCtx->ok = ok;
        int res = (unsigned char)ok;
        if (res != 1)
            return res;
        ++it;
        if (it == end)
            return res;
    }
}
