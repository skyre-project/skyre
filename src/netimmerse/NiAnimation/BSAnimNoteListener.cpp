// BSAnimNoteListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSAnimNoteListener.h
#include "types/BSAnimNoteListener.h"
#include <stdint.h>
#include "types/_nested.h"
extern "C" void crt_NiFree(const char* a /* src: GUESS (low) */);
extern "C" void operator_delete_sized(__int64 aw1 /* src: GUESS (low) */);
extern "C" void* vtbl_141a55828[];
namespace {
struct ReceiverElem {
    char data[0x10];
    static void operator delete(void* mem /* src: GUESS (medium) */, size_t) noexcept {
        operator_delete_sized((__int64)mem);
    }
};

struct NiTArrayBase {
    void** vtable;
    ReceiverElem** data;
    uint16_t maxSize;
    uint16_t firstFreeEntry;
    uint16_t size;
    uint16_t growBy;

    __forceinline ~NiTArrayBase() {
        this->vtable = vtbl_141a55828;
        crt_NiFree((char*)this->data);
    }
};

struct NiTObjArray : NiTArrayBase {
    __forceinline ~NiTObjArray() {
        // Release elements from the top of the array down to empty.
        uint16_t count = this->firstFreeEntry;  // src: GUESS (medium)
        for (uint16_t i = 0; i < count; ++i) {  // src: GUESS (medium)
            uint16_t cur = this->firstFreeEntry;  // src: GUESS (medium)
            ReceiverElem* elem;  // src: GUESS (medium)
            if (cur != 0) {
                uint16_t idx = cur - 1;  // src: GUESS (high)
                this->firstFreeEntry = idx;
                elem = this->data[idx];
                this->data[idx] = nullptr;
                if (elem != nullptr) {
                    --this->size;
                }
            } else {
                elem = nullptr;
            }
            delete elem;
        }
    }
};
}
namespace {
// Struct_140f6a620_event: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f6a620_event {
    unsigned char _pad_0[0x10];
    int noteType;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140f6a620_event) == 0x18, "Struct_140f6a620_event layout");
}
namespace {
// Struct_140f6a620_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f6a620_entry {
    int noteType;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    void* listener;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f6a620_entry) == 0x10, "Struct_140f6a620_entry layout");
}

// sub_140f6a280  name: BSAnimNoteListener::~BSAnimNoteListener  // src: LE_MAP (??1BSAnimNoteListener@@QAE@XZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// sub_140f6a280: NiTObjectArray<BSAnimReceiverType*> destructor body
void BSAnimNoteListener::Destruct_140f6a280() {
    SKD_FN(140f6a280);
    NiTObjArray* self = (NiTObjArray*)this;
    self->NiTObjArray::~NiTObjArray();
}

// sub_140f6a620  name: BSAnimNoteListener::Update  // src: FO4_PDB (BSAnimNoteListener::Update, exact hash of the masked bytes, unique on both sides)
// Iterate a counted entry array at source+8 (count word at source+0x12); dispatch vfunc[1] on entries whose key matches event+0x10.
void BSAnimNoteListener::Update(void* apNote__p) {
    SKD_FN(140f6a620);
    clib::NiTArray<void>* source /* src: GUESS (medium) */ = (clib::NiTArray<void>*)this;
    Struct_140f6a620_event* apNote /* name src: FO4_PDB */ = (Struct_140f6a620_event*)apNote__p;
    unsigned index = 0;  // src: GUESS (high)
    if (source->freeIdx) {
        do {
            Struct_140f6a620_entry* entry = (Struct_140f6a620_entry*)*(char**)((char*)source->data + index * 8);  // src: GUESS (medium)
            if (entry->noteType == apNote->noteType) {
                char* target = (char*)entry->listener;  // src: GUESS (medium)
                // Matching entry: call its vtable slot 1 with the event.
                (*(void (**)(void*, void*))(*(char**)target + 8))(target, apNote);
            }
            index++;
        } while (index < source->freeIdx);
    }
}
