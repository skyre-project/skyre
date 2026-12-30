// name: BSScript::Internal::SaveVariableEntries  // src: GUESS (confidence: low) (iterates name/type entries, writes name string, type bytes and nested value arrays to a stream)
// sub_14148c4b0: serializes an array of Papyrus variable/member entries to a stream
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <intrin.h>
#include "skd_ints.h"
struct ScriptVariableRange;

namespace {
// Struct_14148c4b0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14148c4b0_vtbl {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14148c4b0_vtbl) == 0x30, "Struct_14148c4b0_vtbl layout");
}

namespace {
// Struct_14148c4b0_cur: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_14148c4b0_cur {
    unsigned char _pad_0[0x2];
    unsigned char unk02[0x6];  // 02  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x8];
};
static_assert(sizeof(Struct_14148c4b0_cur) == 0x10, "Struct_14148c4b0_cur layout");
}

namespace {
// Struct_14148c4b0_entries: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14148c4b0_entries {
    unsigned char _pad_0[0x10];
    unsigned int byteSize;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    unsigned char entries[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14148c4b0_entries) == 0x28, "Struct_14148c4b0_entries layout");
}

namespace {

struct StreamBuf {
    char pad0[0x10];
    char* cur;
};

struct Stream {
    Struct_14148c4b0_vtbl* vtbl;
    unsigned int pad8;
    unsigned char swapEndian;
    unsigned char padD[3];
    StreamBuf* buf;
    unsigned char hasBuf;
};

struct ScrapArray {
    void* vtbl;
    char* data;
    void* allocator;
    unsigned int size;
};

}  // namespace

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int Stream_WriteU16(void* self, unsigned short value);  // 1409bb300
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void BSScript_SimpleValue_dtor(void* self);  // 141497120
extern "C" char BSScript_BoundScript_SimpleValue_AsArray(void* self, ScriptVariableRange* dstArray);  // 141497700
extern "C" void SerializeVMValue(void* serializer, void* simpleValue);  // 14148bb00

namespace {

struct FixedStrGuard {
    void* ptr;
    __forceinline FixedStrGuard(void* const* src) {
        BSFixedString_ctor_b1040(&ptr, (void*)src);
    }
    __forceinline ~FixedStrGuard() {
        BSFixedString_Release(&ptr);
    }
};

struct ScrapTail {
    unsigned int size;
    __forceinline ScrapTail() {
        BSTArrayBase_ctor(&size);
    }
    __forceinline ~ScrapTail() {
        BSTArrayBase_dtor_e0ca0(&size);
    }
};

struct ScrapArrayGuard {
    void* vtbl;
    char* data;
    void* allocator;
    ScrapTail tail;

    __forceinline ScrapArrayGuard() : vtbl(nullptr), data(nullptr), allocator(nullptr), tail() {}

    __forceinline ~ScrapArrayGuard() {
        char* p = data;  // src: GUESS (medium)
        if (p) {
            unsigned int n = tail.size;  // src: GUESS (medium)
            for (unsigned int j = 0; j < n; ++j) {  // src: GUESS (medium)
                BSScript_SimpleValue_dtor(p);
                p += 0x18;
            }
            BSScrapArrayAllocator_Deallocate(this);
            tail.size = 0;
        }
    }
};

__forceinline void WriteByte(Stream** streamPtr, unsigned char val) {
    volatile unsigned char tmp = val;  // src: GUESS (low)
    Stream* s = *streamPtr;  // src: GUESS (high)
    if (s->hasBuf && s->buf) {
        if (!BSStorage_PrepareStreamBuffer(s, 1u)) {
            StreamBuf* b = s->buf;  // src: GUESS (medium)
            *b->cur = tmp;
            b->cur += 1;
        }
    } else {
        (*(void(__fastcall**)(Stream*, unsigned long long, volatile unsigned char*))(s->vtbl)->unk28)(s, 1u, &tmp);
    }
}

__forceinline void WriteDword(Stream** streamPtr, unsigned int val) {
    volatile unsigned int tmp = val;  // src: GUESS (low)
    Stream* s = *streamPtr;  // src: GUESS (high)
    if (s->swapEndian) {
        tmp = _byteswap_ulong(tmp);
    }
    if (s->hasBuf && s->buf) {
        if (!BSStorage_PrepareStreamBuffer(s, 4u)) {
            StreamBuf* b = s->buf;  // src: GUESS (medium)
            *(unsigned int*)b->cur = tmp;
            b->cur += 4;
        }
    } else {
        (*(void(__fastcall**)(Stream*, unsigned long long, volatile unsigned int*))(s->vtbl)->unk28)(s, 4u, &tmp);
    }
}

}  // namespace

extern "C" char sub_14148c4b0(Struct_14148c4b0_entries* entries /* src: GUESS (medium) */, Stream** streamPtr /* src: GUESS (medium) */) {
    unsigned int count = entries->byteSize >> 3;  // src: GUESS (medium)
    if (count) {
        Struct_14148c4b0_cur* cur = (Struct_14148c4b0_cur*)&entries->entries;  // src: GUESS (medium)
        u64 rem = count;  // src: GUESS (medium)
        do {
            {
                Stream* s = *streamPtr;  // src: GUESS (high)
                FixedStrGuard str((void* const*)((char*)cur - 8));  // src: GUESS (medium)
                const char* cstr = (const char*)str.ptr;  // src: GUESS (medium)
                size_t len = strlen(cstr);  // src: GUESS (medium)
                if (!Stream_WriteU16(s, len) && (unsigned short)len) {
                    (*(void(__fastcall**)(Stream*, unsigned short, const char*))(s->vtbl)->unk28)(
                        s, len, (const char*)str.ptr);
                }
            }

            WriteByte(streamPtr, *(unsigned char*)cur);
            WriteByte(streamPtr, *((unsigned char*)cur->unk02));

            if ((unsigned int)(*(unsigned short*)cur - 0xB) <= 4u) {
                ScrapArrayGuard arr;  // src: GUESS (medium)
                BSScript_BoundScript_SimpleValue_AsArray(cur, (ScriptVariableRange*)&arr);
                WriteDword(streamPtr, arr.tail.size);
                unsigned int i = 0;  // src: GUESS (medium)
                for (unsigned int n = arr.tail.size; i < n; n = arr.tail.size) {  // src: GUESS (medium)
                    SerializeVMValue(streamPtr, arr.data + (unsigned long long)i * 0x18);
                    ++i;
                }
            } else {
                SerializeVMValue(streamPtr, cur);
            }

            cur += 2;
            --rem;
        } while (rem);
    }
    return 1;
}
