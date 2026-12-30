// name: SaveHandleTableEntries  // src: GUESS (confidence: low) (iterates 0x20-byte hash entries skipping empty slots, writes key then a u32 value when entry ref mat)
// sub_1409c2500: serialise a hash table's occupied entries (key u32, then u32 at +8 if the entry's ref matches the global handle).
#include "types/BSScript__IVirtualMachine.h"
#include "polymorphic_object.h"
#include "types/SkyrimVM.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409c2500_it: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c2500_it {
    unsigned char _pad_0[0x8];
    unsigned int handle;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    char* machine;                        // 10  src: GUESS (low)
    void* next;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c2500_it) == 0x20, "Struct_1409c2500_it layout");
}

// Opaque_1409c2500_sink: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409c2500_sink;

namespace {
// Struct_1409c2500_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c2500_table {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c2500_table) == 0x28, "Struct_1409c2500_table layout");
}

namespace {
// Struct_1409c2500_writer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409c2500_writer {
    char isValid;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    void* sink;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1409c2500_writer) == 0x10, "Struct_1409c2500_writer layout");
}
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" SkyrimVM* DAT_1421a36e0;

namespace {
bool WriteU32(char* sink /* src: GUESS (medium) */, unsigned value /* src: GUESS (medium) */) {
    if (sink[0xc]) value = _byteswap_ulong(value);
    if (sink[0x18] && *(void**)(sink + 0x10)) {
        if (BSStorage_PrepareStreamBuffer(sink, 4)) return false;
        char* buf = *(char**)(sink + 0x10);  // src: GUESS (low)
        **(unsigned**)(buf + 0x10) = value;
        *(unsigned long long*)(buf + 0x10) += 4;
        return true;
    }
    return (*(int (**)(void*, unsigned long long, void*))(*(char**)sink + 0x28))(sink, 4, &value) == 0;
}
}

extern "C" unsigned char sub_1409c2500(Struct_1409c2500_table* table /* src: GUESS (medium) */, Struct_1409c2500_writer* writer /* src: GUESS (medium) */) {
    char* begin = (char*)table->entries;  // src: GUESS (medium)
    Struct_1409c2500_it* it = 0;  // src: GUESS (medium)
    char* end = 0;  // src: GUESS (medium)
    char* last = 0;  // src: GUESS (medium)
    if (begin) {
        end = begin + ((unsigned long long)table->capacity << 5);
        unsigned char found = 0;  // src: GUESS (medium)
        it = (Struct_1409c2500_it*)begin;
        do {
            if ((char*)it >= end) break;
            if (it->next)
                found = 1;
            else
                ++it;
        } while (!found);
    }
    if (begin) last = begin + ((unsigned long long)table->capacity << 5);
    unsigned char res = 1;  // src: GUESS (medium)
    while ((char*)it != last && res == 1) {
        bool ok = false;  // src: GUESS (medium)
        if (writer->isValid) {
            if (WriteU32((char*)writer->sink, *(unsigned*)it)) {
                writer->isValid = 1;
                Opaque_1409c2500_sink* sink = (Opaque_1409c2500_sink*)writer->sink;  // src: GUESS (medium)
                volatile long* ref = 0;  // src: GUESS (medium)
                BSScript__IVirtualMachine* g = GameVM_pInstance->impl;  // src: GUESS (low)
                if (g) {
                    ref = (volatile long*)g;
                    _InterlockedIncrement(ref + 2);
                }
                if (it->machine == (char*)ref)
                    ok = WriteU32((char*)sink, it->handle);
                if (ref && _InterlockedDecrement(ref + 2) == 0)
                    ((PolymorphicObject*)ref)->DeletingDtor(1);
            }
        }
        res = ok ? 1 : 0;
        writer->isValid = res;
        do ++it;
        while ((char*)it < end && !it->next);
    }
    return res;
}
