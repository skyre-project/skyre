// name: LoadOrderBox::ClearEntries  // src: GUESS (confidence: low) (entry list erase/release loop)
// Loop over entry list at +0x80/+0x90: per-entry erase-or-dispatch and release, then clear holder.
#include <string.h>
#include <stdint.h>
#include "types/LoadOrderBox.h"
#include "polymorphic_object.h"
#include "global_names.h"  // global names

// Opaque_141603d40_firstEntryField: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141603d40_firstEntryField;

namespace {
// Struct_141603d40_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141603d40_entry {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_141603d40_entry) == 0x8, "Struct_141603d40_entry layout");
}

namespace {
// Struct_141603d40_firstEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141603d40_firstEntry {
    unsigned char _pad_0[0x20];
    void* firstEntryField;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_141603d40_firstEntry) == 0x28, "Struct_141603d40_firstEntry layout");
}

extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* crt_memmove(void* dst, const void* src, size_t n);  // 1415a97f2
extern "C" char DAT_141b5a720[];

extern "C" void sub_141603d40(LoadOrderBox* self) {
    if (self->entries.size) {
        void** entryArray = (void**)(*(void**)&self->entries);  // src: GUESS (medium)
        Struct_141603d40_firstEntry* firstEntry = (Struct_141603d40_firstEntry*)*entryArray;  // src: GUESS (medium)
        Opaque_141603d40_firstEntryField* firstEntryField = (Opaque_141603d40_firstEntryField*)firstEntry->firstEntryField;  // src: GUESS (low)
        operator_delete_sized(firstEntryField, 0x34);
        unsigned index = 0;  // src: GUESS (medium)
        while (index < self->entries.size) {
            Struct_141603d40_entry* entry = (Struct_141603d40_entry*)*(char**)((char*)(*(void**)&self->entries) + (size_t)index * 8);  // src: GUESS (medium)
            if ((*(void**)self) == (void*)LoadOrderBox_vftable) {
                char* listEnd = (char*)self->childrenEnd;  // src: GUESS (medium)
                char* cursor = (char*)self->childrenBegin;  // src: GUESS (medium)
                if (cursor != listEnd) {
                    while (*(void**)cursor != (void*)entry) {
                        cursor += 8;
                        if (cursor == listEnd)
                            goto LABEL_10;
                    }
                    if (cursor != listEnd) {
                        crt_memmove(cursor, cursor + 8, listEnd - (cursor + 8));
                        *(char**)&self->childrenEnd -= 8;
                        ((void (*)(void*, int))(((void**)entry->unk00))[9])(entry, 0);
                    }
                }
            } else {
                ((void (*)(LoadOrderBox*, void*))(*(LoadOrderBox_vtbl**)(self))->vfD)(self, entry);
            }
        LABEL_10: {
            void*** entryObj = *(void****)((char*)(*(void**)&self->entries) + (size_t)index * 8);  // src: GUESS (medium)
            if (entryObj) {
                void** vt = *(void***)entryObj;  // src: GUESS (medium)
                ((PolymorphicObject*)entryObj)->DeletingDtor(1);
            }
        }
            index = index + 1;
        }
    }
    if (*(void**)&self->entries) {
        BSTArrayHeapAllocator_Deallocate(&self->entries);
        self->entries.size = 0;
    }
}
