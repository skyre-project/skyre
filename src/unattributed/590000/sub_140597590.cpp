// name: NameTable::AddFromRecord  // src: GUESS (confidence: low) (no name in the packet; both callers are BSPlatform functions; appends one name/value entry to the global table at DAT_143210ed0)
// sub_140597590: when the key is not -1, copies the record, builds a 0x30-byte entry from it and the key, and appends the entry to the global table; the record is destroyed at the end either way.

#include <cstddef>
#include "global_names.h"  // global names

extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void InitDownloadEntry(void* str, void* temp, long long value);  // 14059b270
extern "C" void BSString_Clear(void* self);  // 14010c3b0
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void FreeBlockAndNull(void* pp);  // 14010d6a0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int elementSize);  // 140ce0a20
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

// the global table: a buffer pointer, its capacity and its element count; src: RTTI-free address names (DAT_<va>)
extern "C" char* DAT_143210ed0;  // table buffer
extern "C" unsigned int DAT_143210ed8;  // table capacity
extern "C" unsigned int DAT_143210ee0;  // table element count
extern "C" unsigned char DAT_143210ee8;  // the default entry, written when the table is empty
extern "C" char DAT_141b58020;  // fallback text, used when a name or value is empty; src: GUESS (medium)
extern "C" char vtbl_1417e16e8;  // vftable of the array allocator functor
extern "C" char vtbl_1417e1408;  // vftable of the base allocator functor

namespace {
// Struct_140597590_record: a record copy made by sub_140584b00 (40 bytes); src: SHAPE (class not known)
struct Struct_140597590_record {
    unsigned char _pad_0[0x28];
};
static_assert(sizeof(Struct_140597590_record) == 0x28, "Struct_140597590_record layout");

// Struct_140597590_recordCopy: a larger scratch copy of the record (80 bytes); src: SHAPE (class not known)
struct Struct_140597590_recordCopy {
    unsigned char _pad_0[0x50];
};
static_assert(sizeof(Struct_140597590_recordCopy) == 0x50, "Struct_140597590_recordCopy layout");

// Struct_140597590_entry: one 0x30-byte table entry; also the staging copy built before it is appended; src: SHAPE (class not known)
struct Struct_140597590_entry {
    void* name;                         // 00  string data  src: GUESS (medium) (name half of the entry)
    unsigned int nameLength;            // 08  src: GUESS (medium)
    unsigned int unk0C;                 // 0C
    unsigned long long key;             // 10  src: GUESS (low) (the key argument, written by sub_14059b270)
    void* value;                        // 18  string data  src: GUESS (medium) (value half of the entry)
    unsigned int valueLength;           // 20  src: GUESS (medium)
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28  src: GUESS (low) (written by sub_14059b270)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140597590_entry) == 0x30, "Struct_140597590_entry layout");
static_assert(offsetof(Struct_140597590_entry, key) == 0x10, "Struct_140597590_entry key");
static_assert(offsetof(Struct_140597590_entry, value) == 0x18, "Struct_140597590_entry value");
static_assert(offsetof(Struct_140597590_entry, unk28) == 0x28, "Struct_140597590_entry unk28");

// Struct_140597590_allocator: the allocator functor passed to sub_140ce0a20; src: SHAPE (vftable, pointer to the table buffer pointer, a constant)
struct Struct_140597590_allocator {
    void* vtbl;                         // 00
    void* table;                        // 08  pointer to DAT_143210ed0
    long long unk10;                    // 10  set to -2
};
static_assert(sizeof(Struct_140597590_allocator) == 0x18, "Struct_140597590_allocator layout");
}

extern "C" void sub_140597590(void* record /* src: GUESS (high) */, long long key /* src: GUESS (high) */) {
    if (key != -1) {
        Struct_140597590_record tempRecord;
        Struct_140597590_allocator functor;
        functor.unk10 = -2;

        if (g_MissingContent_CancelAndClear_BSTArrayBase == 0) {
            void* first = BSPlatform_ContentId_ContentId_Copy(&tempRecord, record);
            InitDownloadEntry(&g_StaticInit_NameTable_data, first, key);
        }
        void* temp = BSPlatform_ContentId_ContentId_Copy(&tempRecord, record);

        Struct_140597590_entry entry;
        entry.name = nullptr;
        entry.nameLength = 0;
        BSString_Clear(&entry);
        entry.value = nullptr;
        entry.valueLength = 0;

        Struct_140597590_recordCopy copy;
        void* copied = BSPlatform_ContentId_ContentId_Copy(&copy, temp);
        InitDownloadEntry(&entry, copied, key);
        BSPlatform_ContentId_dtor(temp);

        functor.vtbl = &vtbl_1417e16e8;
        functor.table = &g_pArrayElem;
        unsigned int index = BSTArrayBase_AddUninitialized(&g_MissingContent_CancelAndClear_BSTArrayBase, &functor, g_NameTable_AddFromRecord_int, 0x30);
        functor.vtbl = &vtbl_1417e1408;

        Struct_140597590_entry* table = (Struct_140597590_entry*)g_pArrayElem;
        Struct_140597590_entry* element = table + index;
        element->name = nullptr;
        element->nameLength = 0;
        void* name = entry.name ? entry.name : (void*)&str_Empty_19;
        BSString_Set_0d710(&element->name, (const char*)name, 0);
        element->key = entry.key;
        element->value = nullptr;
        element->valueLength = 0;
        void* value = entry.value ? entry.value : (void*)&str_Empty_19;
        BSString_Set_0d710(&element->value, (const char*)value, 0);
        element->unk28 = entry.unk28;
        FreeBlockAndNull(&entry.value);
        FreeBlockAndNull(&entry.name);
    }
    BSPlatform_ContentId_dtor(record);
}
