// name: MarketplaceContentCollection::RefreshInstalledContent  // src: GUESS (confidence: low) (walks the installed-content list of the platform manager, re-registers entries that are not yet known, then fires platform event 0x13)
// sub_1405aba40: copies the platform's installed-content records into a temporary array and checks each against the known content.
// It registers the missing ones, marks their record and refreshes the menu, then tells the platform listeners (event 0x13) and frees everything.
#include <cstdint>
#include <cstddef>
#include "global_names.h"  // global names
struct MarketplaceContent;

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned int reserve);  // 14010d710
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10

namespace {
// BSString-like buffer: data pointer and a packed size/capacity dword; src: SHAPE (unk<offset>)
struct Struct_1405aba40_string {
    char* data;                         // 00
    std::uint32_t unk08;                // 08  size/capacity, written as one dword
    std::uint32_t _pad_0C;              // 0C
};
static_assert(sizeof(Struct_1405aba40_string) == 0x10, "Struct_1405aba40_string layout");

// one content id record (two ints and two strings); destroyed by sub_14125ad10; src: SHAPE (unk<offset>)
struct Struct_1405aba40_record {
    std::uint32_t unk00;                // 00
    std::uint32_t unk04;                // 04
    Struct_1405aba40_string unk08;      // 08
    Struct_1405aba40_string unk18;      // 18

    __forceinline Struct_1405aba40_record(const Struct_1405aba40_record& other);
    __forceinline ~Struct_1405aba40_record() { BSPlatform_ContentId_dtor(this); }
    Struct_1405aba40_record& operator=(const Struct_1405aba40_record&) = delete;
};
static_assert(sizeof(Struct_1405aba40_record) == 0x28, "Struct_1405aba40_record layout");
static_assert(offsetof(Struct_1405aba40_record, unk18) == 0x18, "Struct_1405aba40_record unk18");

// one 0x38-byte entry of the installed-content array; src: SHAPE (unk<offset>)
struct Struct_1405aba40_entry {
    char* unk00;                        // 00  BSFixedString
    char* unk08;                        // 08  BSFixedString
    Struct_1405aba40_record contentId;      // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405aba40_entry) == 0x38, "Struct_1405aba40_entry layout");
static_assert(offsetof(Struct_1405aba40_entry, contentId) == 0x10, "Struct_1405aba40_entry unk10");

// BSTArray of entries (heap allocator + size); src: SHAPE (unk<offset>)
struct Struct_1405aba40_array {
    Struct_1405aba40_entry* data;       // 00
    std::uint32_t capacity;             // 08
    std::uint32_t _pad_0C;              // 0C
    std::uint32_t size;                 // 10
    std::uint32_t _pad_14;              // 14
};
static_assert(sizeof(Struct_1405aba40_array) == 0x18, "Struct_1405aba40_array layout");
static_assert(offsetof(Struct_1405aba40_array, size) == 0x10, "Struct_1405aba40_array size");

// std::vector<void*> handed to the listener dispatch; src: SHAPE
struct Struct_1405aba40_vector {
    void** first;                       // 00
    void** last;                        // 08
    void** end;                         // 10
};
static_assert(sizeof(Struct_1405aba40_vector) == 0x18, "Struct_1405aba40_vector layout");
}  // namespace

extern "C" const char DAT_141b58020[];  // empty default string
extern "C" void* DAT_143210eb0;  // platform content manager
extern "C" void* DAT_143211180;  // marketplace menu

extern "C" MarketplaceContent* FindMarketplaceContent(void* record);  // 1405869a0
extern "C" unsigned char sub_140589680(void* content);
extern "C" void* SetMarketplaceContentInstalled(void* record, unsigned char a2, unsigned char a3);  // 1405890b0
extern "C" void SetFlag_At49(void* menu);  // 14057f9f0
extern "C" unsigned int sub_140608210(void* list, void* out);
extern "C" unsigned int InstalledContent_ProcessModChange(void* mgr, Struct_1405aba40_record rec, bool reserve);  // 1406092d0
extern "C" char* BSTArrayBase_ctor(void* size);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0(void* size);  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(void* allocator);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* allocator);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* allocator);  // 140ce0f30
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" bool BSPlatform_ContentId_IsSet_AndRelease(Struct_1405aba40_record rec);  // 14125b1d0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int event, void* arguments, unsigned int unk);  // 1415bb460
extern "C" bool sub_1415c1d80();
extern "C" __declspec(dllimport) __declspec(noreturn) void _invalid_parameter_noinfo_noreturn(void);

namespace {
__forceinline const char* OrDefault(const char* s) { return s ? s : str_Empty_19; }

__forceinline Struct_1405aba40_record::Struct_1405aba40_record(const Struct_1405aba40_record& other) {
    unk00 = other.unk00;
    unk04 = other.unk04;
    unk08.data = nullptr;
    unk08.unk08 = 0;
    BSString_Set_0d710(&unk08, OrDefault(other.unk08.data), 0);
    unk18.data = nullptr;
    unk18.unk08 = 0;
    BSString_Set_0d710(&unk18, OrDefault(other.unk18.data), 0);
}
}  // namespace

extern "C" void sub_1405aba40() {
    Struct_1405aba40_array installed;  // src: GUESS (confidence: medium) (filled from the platform content manager)
    BSTArrayHeapAllocator_ctor(&installed);
    BSTArrayBase_ctor(&installed.size);

    if (sub_140608210(g_pInstalledContent, &installed)) {
        for (std::uint32_t i = 0; i < installed.size; ++i) {
            Struct_1405aba40_record record(installed.data[i].contentId);
            bool needsRegister = true;  // src: GUESS (confidence: low)
            if (BSPlatform_ContentId_IsSet_AndRelease(record)) {
                void* content = FindMarketplaceContent(&record);
                if (content)
                    needsRegister = sub_140589680(content) == 0;
            }
            if (needsRegister) {
                if (BSPlatform_ContentId_IsSet_AndRelease(record)) {
                    InstalledContent_ProcessModChange(g_pInstalledContent, record, false);
                    if (BSPlatform_ContentId_IsSet_AndRelease(record) && !sub_1415c1d80())
                        SetMarketplaceContentInstalled(&record, 0, 0);
                    if (g_SetGlobal_a7770_ptr)
                        SetFlag_At49(g_SetGlobal_a7770_ptr);
                }
            }
        }
    }

    Struct_1405aba40_vector arguments = {};
    BSPlatform_DispatchListenerEvent(0x13, &arguments, 0);
    if (arguments.first) {
        void* block = arguments.first;
        std::size_t bytes = (std::size_t)(arguments.end - arguments.first) * sizeof(void*);
        if (bytes >= 0x1000) {
            bytes += 0x27;
            block = arguments.first[-1];
            if ((std::uintptr_t)arguments.first - (std::uintptr_t)block - 8 > 0x1F)
                _invalid_parameter_noinfo_noreturn();
        }
        operator_delete_sized(block, bytes);
        arguments.first = nullptr;
        arguments.last = nullptr;
        arguments.end = nullptr;
    }

    if (installed.data) {
        Struct_1405aba40_entry* entry = installed.data;
        for (std::uint64_t n = installed.size; n != 0; --n, ++entry) {
            BSPlatform_ContentId_dtor(&entry->contentId);
            BSFixedString_Release(&entry->unk08);
            BSFixedString_Release(&entry->unk00);
        }
        BSTArrayHeapAllocator_Deallocate(&installed);
        installed.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&installed.size);
    BSTArrayHeapAllocator_dtor(&installed);
}
