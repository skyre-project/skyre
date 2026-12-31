// name: ModDownload::Start  // src: GUESS (confidence: low) (resets a record, fills it from the library's details of a mod and starts a marketplace download)
// Prepares the game's record of a mod from the library's details: what it needs goes into `requirements`. Then the download starts.
#include "bs_bethesda_platform.h"
#include "bnet_support.h"
#include "global_names.h"  // global names

struct ModDetails {
    char unk0000[0x5740];               // 0000
    char required[0x20];                // 5740  Texts
};
using Text = bnet::FixedString<64>;
using Texts = bnet::SmallVector<Text, 1>;
static_assert(offsetof(ModDetails, required) == 0x5740 && sizeof(Text) == 0x60, "ModDetails layout");
struct ModDownload {
    struct Vtbl {
        void* slot00;                      // 00
        void (*Reset)(ModDownload* self);  // 08
    };
    const Vtbl* vtbl;                    // 000
    char unk008[0x80];                   // 008
    char unk088[0x10];                   // 088
    char unk098[0x18];                   // 098
    char unk0b0[0x88];                   // 0b0
    char unk138[0x108];                  // 138
    BSTArray<ContentData> requirements;  // 240
    bool unk258;                         // 258
    bool hasDetails;                     // 259
};
static_assert(offsetof(ModDownload, requirements) == 0x240 && offsetof(ModDownload, hasDetails) == 0x259, "ModDownload layout");
struct AllocatorFunctor {
    const void* vtbl;                   // 00
    BSTArray<ContentData>* array;       // 08
};
extern "C" char DAT_1417e16e8[];  // vtable of the functor
extern "C" void sub_14126a3a0(ModDownload* self, const ModDetails* details) throw(...);  // copies the other values
extern "C" ContentData* BSPlatform_ContentId_ctor_5b430(ContentData* self, const char* text) throw(...);  // 14125b430: constructor from a text
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, const AllocatorFunctor* allocator, unsigned capacity, unsigned itemSize) throw(...);  // 140ce0a20: adds an item
extern "C" void BSPlatform_BSBNETFile_ExecuteMarketplaceDownload(const ModDetails* details, void* unk088, void* unk098, void* unk0b0, void* unk138) throw(...);  // 1412925d0

struct TemporaryContent : ContentData {
    __forceinline ~TemporaryContent() { BSPlatform_ContentId_dtor(this); }
};

static __forceinline void RemoveAll(BSTArray<ContentData>* array) {
    if (!array->data)
        return;
    ContentData* item = array->data;
    for (unsigned left = array->size; left != 0; --left)
        BSPlatform_ContentId_dtor(item++);
    array->size = 0;
}

static __forceinline void Add(BSTArray<ContentData>* array, const ContentData* content) {
    AllocatorFunctor allocator = {BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, array};
    unsigned index = BSTArrayBase_AddUninitialized(&array->size, &allocator, array->capacity, sizeof(ContentData));
    BSPlatform_ContentId_ContentId_Copy(&array->data[index], content);
}

extern "C" void sub_14125f4b0(ModDownload* self, const ModDetails* details) throw(...) {
    self->vtbl->Reset(self);
    sub_14126a3a0(self, details);
    self->hasDetails = true;
    const Texts* required = (const Texts*)details->required;
    size_t count = required->size;
    const Text* text = required->IsInline() ? required->inlineItems : required->first;
    RemoveAll(&self->requirements);
    for (const Text* end = text + count; text != end; ++text) {
        TemporaryContent content;
        Add(&self->requirements, BSPlatform_ContentId_ctor_5b430(&content, text->Get()));
    }
    BSPlatform_BSBNETFile_ExecuteMarketplaceDownload(details, self->unk088, self->unk098, self->unk0b0, self->unk138);
}
