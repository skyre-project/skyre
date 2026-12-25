// name: ScatterTable::WriteEntries  // src: GUESS (confidence: medium) (writes a count dword then key/object entries to a stream with byteswap; called from ScatterTable::Se)
// Serializes a count-prefixed array of 16-byte entries (key dword + refcounted ptr) to a stream, with optional byteswap.
#include "polymorphic_object.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/SkyrimVM.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409cf350_w: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409cf350_w {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1409cf350_w) == 0x18, "Struct_1409cf350_w layout");
}

namespace {
// Struct_1409cf350_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409cf350_s {
    unsigned char _pad_0[0xC];
    unsigned char unk0C;  // 0C
    unsigned char _pad_D[0x3];
    unsigned long long unk10;           // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1409cf350_s) == 0x20, "Struct_1409cf350_s layout");
}

struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00: BufferedWriter::EnsureWriteSpace
extern "C" SkyrimVM* DAT_1421a36e0;

namespace {
struct Ent {
    unsigned int key;
    unsigned int pad;
    volatile long* obj;
};

struct Arr {
    Ent* data;
    char pad[8];
    unsigned int count;
};

}  // namespace
extern "C" bool sub_1409cf350(Stream* stream /* src: GUESS (medium) */, Arr* arr /* src: GUESS (medium) */) {
    Struct_1409cf350_s* s = (Struct_1409cf350_s*)stream;  // src: GUESS (medium) (byte view of stream fields at +0xC/+0x10/+0x18)
    unsigned int count = arr->count;  // src: GUESS (high)
    if (s->unk0C)
        count = _byteswap_ulong(count);

    int status;  // src: GUESS (medium) (nonzero means write failed)
    bool success;  // src: GUESS (medium) (inverse of status)
    if (s->unk18 && s->unk10) {
        status = BSStorage_PrepareStreamBuffer(stream, 4);
        success = status == 0;
        if (status)
            return success;  // src: GUESS (low)
        Struct_1409cf350_w* w = (Struct_1409cf350_w*)s->unk10;  // src: GUESS (medium) (buffered writer)
        char* p = w->unk10;  // src: GUESS (medium) (write cursor)
        *(unsigned int*)p = count;
        w->unk10 = p + 4;
    } else {
        status = (*(int (**)(void*, unsigned long long, unsigned int*))(*(char**)s + 0x28))(stream, 4, &count);
    }
    success = status == 0;
    if (status)
        return success;  // src: GUESS (low)

    bool r = true;  // src: GUESS (low) (result returned after the loop)
    unsigned int n = arr->count;  // src: GUESS (medium) (entry count)
    if (n) {
        Ent* entry = arr->data;  // src: GUESS (medium)
        Ent* end = entry + n;  // src: GUESS (medium) (one past last entry)
        while (entry != end) {
            volatile long* held = nullptr;  // src: GUESS (medium) (refcount-held object)
            volatile long* retained = nullptr;  // src: GUESS (medium) (copy kept for release)
            volatile BSScript__IVirtualMachine* candidate = GameVM_pInstance->impl;  // src: GUESS (medium)
            if (candidate) {
                held = (volatile long*)candidate;
                _InterlockedIncrement((volatile long*)&candidate->_refCount);
                retained = (volatile long*)candidate;
            }
            bool wrote;  // src: GUESS (medium)
            if (held == entry->obj) {
                unsigned int key = entry->key;  // src: GUESS (medium)
                if (s->unk0C) {
                    key = _byteswap_ulong(key);
                    held = retained;
                }
                if (s->unk18 && s->unk10) {
                    if (!BSStorage_PrepareStreamBuffer(stream, 4)) {
                        Struct_1409cf350_w* w = (Struct_1409cf350_w*)s->unk10;  // src: GUESS (medium) (buffered writer)
                        char* p = w->unk10;  // src: GUESS (medium) (write cursor)
                        *(unsigned int*)p = key;
                        w->unk10 = p + 4;
                        wrote = true;
                        goto LABEL_24;
                    }
                } else if (!(*(int (**)(void*, unsigned long long, unsigned int*))(*(char**)s + 0x28))(stream, 4, &key)) {
                    wrote = true;
                    goto LABEL_24;
                }
            }
            wrote = false;
        LABEL_24:
            if (held) {
                if (!_InterlockedDecrement(held + 2))
                    ((PolymorphicObject*)retained)->DeletingDtor(1);
            }
            if (!wrote)
                return false;
            entry++;
        }
    }
    return r;
}
