// name: MarketplaceContentCollection::UpdateAndNotify  // src: GUESS (confidence: medium) (updates or creates the collection entry, builds its record, sends event 0x39 to listeners)
// sub_1405884e0: an entry of the content collection changed. The content with the same key takes the change (or the
// collection does, when there is none); then a 0x100-byte record made from the entry's second name is filled from it
// and handed to the platform listeners (event 0x39).
#include <stddef.h>
#include "bs_string_raw.h"
#include "msvc_std.h"

namespace {
// Struct_1405884e0_key: the key of a content entry; src: SHAPE
struct Struct_1405884e0_key {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    BSStringRaw unk08;                  // 08
    BSStringRaw name;                   // 18  // src: GUESS (low)
};
static_assert(sizeof(Struct_1405884e0_key) == 0x28, "Struct_1405884e0_key layout");

// Struct_1405884e0_entry: what the function gets; src: SHAPE
struct Struct_1405884e0_entry {
    unsigned char _pad_00[0xB0];
    Struct_1405884e0_key key;  // B0  // src: GUESS (medium)
};
static_assert(offsetof(Struct_1405884e0_entry, key) == 0xB0, "Struct_1405884e0_entry layout");

struct Struct_1405884e0_content;
// Struct_1405884e0_contentVtbl: the slots the function calls; src: SHAPE
struct Struct_1405884e0_contentVtbl {
    void* unk00[7];
    void (*Update)(Struct_1405884e0_content* self, Struct_1405884e0_entry* entry);  // 38  // src: GUESS (low)
};
struct Struct_1405884e0_content {
    const Struct_1405884e0_contentVtbl* vtbl;  // 00
};

// Struct_1405884e0_record: the record sent to the listeners, filled by its own functions; src: SHAPE
struct alignas(16) Struct_1405884e0_record {
    unsigned char unk00[0x100];
};

__forceinline void CopyKey(Struct_1405884e0_key* to, const Struct_1405884e0_key& from) {
    to->unk00 = from.unk00;
    to->unk04 = from.unk04;
    to->unk08.Construct(from.unk08.data);
    to->name.Construct(from.name.data);
}
}  // namespace

extern "C" Struct_1405884e0_content* FindMarketplaceContent(const Struct_1405884e0_key* key);  // 1405869a0: the content with this key
extern "C" void BSPlatform_ContentId_dtor(Struct_1405884e0_key* key);  // 14125ad10: ~key
extern "C" void MarketplaceContentCollection_GetOrCreate(Struct_1405884e0_entry* entry);  // 14058c8b0
extern "C" void MarketplaceContentCollection_ctor(Struct_1405884e0_record* record, BSStringRaw* name);  // 1415bfca0: the record; takes the string by value and frees it
extern "C" void BSPlatform_BSUserContentCollection_FillRecord(Struct_1405884e0_entry* entry, Struct_1405884e0_record* record);  // 14058bd60: fills the record
extern "C" void MarketplaceContentCollection_dtor_bfad0(Struct_1405884e0_record* record);  // 1415bfad0: ~record
extern "C" void** vector_void_ptr_Emplace_reallocate(msvc::Vector<void*>* vector, void** where, void** value);  // 14011a950: _Emplace_reallocate
extern "C" void BSPlatform_DispatchListenerEvent(unsigned int event, msvc::Vector<void*>* arguments, unsigned int unk);  // 1415bb460: BSPlatform: tells the listeners

extern "C" void sub_1405884e0(Struct_1405884e0_entry* entry /* src: GUESS (medium) */) {
    {
        Struct_1405884e0_key key;  // src: GUESS (high)
        CopyKey(&key, entry->key);
        Struct_1405884e0_content* content = FindMarketplaceContent(&key);  // src: GUESS (medium)
        BSPlatform_ContentId_dtor(&key);
        if (content)
            content->vtbl->Update(content, entry);
        else
            MarketplaceContentCollection_GetOrCreate(entry);
    }

    Struct_1405884e0_record record;  // src: GUESS (medium)
    {
        Struct_1405884e0_key key;  // src: GUESS (high)
        CopyKey(&key, entry->key);
        BSStringRaw name;  // src: GUESS (high)
        name.Construct(key.name.data);
        MarketplaceContentCollection_ctor(&record, &name);
        BSPlatform_ContentId_dtor(&key);
    }
    BSPlatform_BSUserContentCollection_FillRecord(entry, &record);

    msvc::Vector<void*> arguments = {};  // src: GUESS (high)
    void* argument = &record;  // src: GUESS (high)
    vector_void_ptr_Emplace_reallocate(&arguments, arguments.last, &argument);
    BSPlatform_DispatchListenerEvent(0x39, &arguments, 0);
    if (arguments.first)
        arguments.FreeBlock();
    MarketplaceContentCollection_dtor_bfad0(&record);
}
