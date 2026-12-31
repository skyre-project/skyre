// BSPlatform__BSUserContent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPlatform__BSUserContent.h
#include "types/BSPlatform__BSUserContent.h"
#include <new>
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include <cstdint>
#include <cstddef>
#include "msvc_shared_ptr.h"
#include "global_names.h"  // global names

namespace user_content {
// Struct_14125cf90_src: the part of the library's record of a mod this function uses
struct Struct_14125cf90_src {
    unsigned char _pad_0[0x7C1];
    unsigned char beta;                 // 7C1  src: EXE (JSON member beta)
    unsigned char _pad_7C2[0x1];
    unsigned char maintenance;          // 7C3  src: EXE (JSON member maintenance)
    unsigned char _pad_7C4[0x3];
    unsigned char liked;                // 7C7  src: EXE (JSON member liked)
    unsigned char subscribed;           // 7C8  src: EXE (JSON member subscribed)
    unsigned char _pad_7C9[0x4F7F];
    unsigned long long legacyContentId;  // 5748  src: EXE (JSON member legacy_content_id)
};
static_assert(sizeof(Struct_14125cf90_src) == 0x5750, "Struct_14125cf90_src layout");
}  // namespace user_content
using namespace user_content;
// sub_140585a10: scalar deleting destructor for a 0x2a8-byte object (dtor, then optional sized free); returns this.
struct UserContent;
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(UserContent* self);  // 14125d0f0
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" char DAT_1418f0928[];
extern "C" char DAT_141b58020[];
extern "C" void BSString_Set_0d710(void* self, const char* src, unsigned reserve) throw(...);  // 14010d710
extern "C" void FreeBlockAndNull(void*);  // 14010d6a0
extern "C" void* BSPlatform_ContentVersion_ctor(void* self, int id) throw(...);  // 140ce7930
extern "C" void FreeBlockAndNull_Member08(void*);  // 140ce7b10
extern "C" void* BSPlatform_ContentId_ctor_5ac80(void* self) throw(...);  // 14125ac80
extern "C" void BSPlatform_ContentId_dtor(void*);  // 14125ad10
extern "C" void BSTArrayHeapAllocator_ctor(void*) throw(...);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void*) throw(...);  // 140ce0970
extern "C" void BSTArrayHeapAllocator_dtor(void*);  // 140ce0f30
extern "C" void SharedPtr_Release_75850(void*);  // 140575850
extern "C" void BSTArray_BSTSmartPointer_dtor(void*);  // 140575650
extern "C" void sub_140585720(void*);
extern "C" void BSTArray_BSString_dtor(void*);  // 140144690
extern "C" void BSTArray_Destroy_85610(void*);  // 140585610
extern "C" void sub_140585780(void*);
extern "C" void sub_140585550(void*);
extern "C" void BSPlatform_BSUserContent_Reset_5e550(void*) throw(...);  // 14125e550
namespace user_content {
struct Str16 {
    long long p;
    int n;
    int pad;
    __forceinline Str16() {
        p = 0;
        n = 0;
    }
    __forceinline ~Str16() { FreeBlockAndNull(this); }
};
struct Z16 {
    long long a, b;
    __forceinline Z16() {
        a = 0;
        b = 0;
    }
    __forceinline ~Z16() { SharedPtr_Release_75850(this); }
};
struct M98 {
    char d[0x18];
    __forceinline M98() { BSPlatform_ContentVersion_ctor(this, 0); }
    __forceinline ~M98() { FreeBlockAndNull_Member08(this); }
};
struct MD0 {
    char d[0x50];
    __forceinline MD0() { BSPlatform_ContentId_ctor_5ac80(this); }
    __forceinline ~MD0() { BSPlatform_ContentId_dtor(this); }
};
struct ListA {
    char d[0x10];
    __forceinline ListA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~ListA() { BSTArrayHeapAllocator_dtor(this); }
};
struct ListB {
    char d[8];
    __forceinline ListB() { BSTArrayBase_ctor(this); }
};
template <void (*D)(void*)>
struct Pair {
    ListA a;
    ListB b;
    __forceinline Pair() {}
    __forceinline ~Pair() { D(this); }
};
struct Price {  // the members from 258 on
    bool hasPrice;                                  // 00
    bool isBundle;                                  // 01
    char pad2[6];
    Str16 catalogExternalId;                        // 08
    Str16 catalogItemExternalId;                    // 18
    bool isOnSale;                                  // 28
    char pad29[7];
    long long catalogItemId;                        // 30
    long long priceId;                              // 38
    long long amounts[2];                           // 40
    __forceinline Price() {
        hasPrice = false;
        isBundle = false;
        BSString_Set_0d710(&catalogExternalId, str_Empty_19, 0);
        BSString_Set_0d710(&catalogItemExternalId, str_Empty_19, 0);
        isOnSale = false;
        catalogItemId = 0;
        priceId = 0;
        amounts[0] = 0;
        amounts[1] = 0;
    }
};
struct Base {
    void* vptr;
    __forceinline Base() { vptr = BSPlatform_BSUserContent_vftable; }
};
struct Obj : Base {  // the members of BSPlatform__BSUserContent, with their constructors
    Str16 title;                                    // 08
    Str16 description;                              // 18
    Str16 overview;                                 // 28
    Str16 authorName;                               // 38
    Str16 authorId;                                 // 48
    Str16 unk58;                                    // 58
    Str16 unk68;                                    // 68
    Str16 timeText;                                 // 78
    Str16 downloadFilePath;                         // 88
    M98 version;                                    // 98
    Str16 unkB0;                                    // B0
    char padC0[0x10];
    MD0 contentId;                                  // D0
    Str16 unk120;                                   // 120
    char pad130[0x60];
    Z16 previewImage;                               // 190
    Z16 coverImage;                                 // 1A0
    Pair<BSTArray_BSTSmartPointer_dtor> screenshots;  // 1B0
    Pair<sub_140585720> categoryFlags;              // 1C8
    Pair<BSTArray_BSString_dtor> categoryNames;     // 1E0
    Pair<BSTArray_Destroy_85610> contentItems;      // 1F8
    Pair<sub_140585780> requiredDLC;                // 210
    Pair<sub_140585550> unk228;                     // 228
    Pair<BSTArray_Destroy_85610> bundleContents;    // 240
    Price price;                                    // 258
    __declspec(noinline) Obj() {
        SKD_FN(14125cd20);
        BSPlatform_BSUserContent_Reset_5e550(this);
    }
};
}  // namespace user_content
extern "C" void BSPlatform_BSUserContent_ctor_5cd20(void* self) throw(...);  // 14125cd20
extern "C" void BSPlatform_BSUserContent_CopyFromContentDetails(void* self, long long a2) throw(...);  // 14125e910
extern "C" void sub_14126ae70(void* self, void* record) throw(...);
extern "C" void GetDownloadInfo_92260(void* entry, void* options, void* version, void* title, void* size) throw(...);  // 141292260
extern "C" void BSPlatform_BSUserContent_CopyFromBundle(void* self /* src: GUESS (high) */, long long arg2 /* src: GUESS (low) */) throw(...);  // 14125f0c0
extern "C" void sub_14125f4b0(void* self, long long details) throw(...);
namespace user_content {
// the user-content base, built and destroyed by its own functions
struct ContentBase {
    __forceinline ContentBase() { BSPlatform_BSUserContent_ctor_5cd20(this); }
    __forceinline ~ContentBase() { BSPlatform_BSUserContent_dtor_5d0f0((UserContent*)this); }
};

// Each of these constructors is a function of the original of its own.
struct ContentFromEntry : ContentBase {
    __declspec(noinline) explicit ContentFromEntry(char* src);
};
struct ContentFromBundle : ContentBase {
    __declspec(noinline) explicit ContentFromBundle(long long bundle) {
        SKD_FN(14125d050);
        *(void**)this = BSPlatform_BSUserContent_vftable;
        BSPlatform_BSUserContent_CopyFromBundle(this, bundle);
    }
};
struct ContentFromDetails : ContentBase {
    __declspec(noinline) explicit ContentFromDetails(long long details) {
        SKD_FN(14125d0a0);
        *(void**)this = BSPlatform_BSUserContent_vftable;
        sub_14125f4b0(this, details);
    }
};
struct ContentFromContentDetails : ContentBase {
    __declspec(noinline) explicit ContentFromContentDetails(long long details) {
        SKD_FN(14125cf40);
        *(void**)this = BSPlatform_BSUserContent_vftable;
        BSPlatform_BSUserContent_CopyFromContentDetails(this, details);
    }
};
}  // namespace user_content
extern "C" void BSTArray_ReleaseRefEntries(void* self, bool a2);  // 140575d80
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void sub_140ce80e0(void* version);  // empties the version
extern "C" void* BSPlatform_ContentId_Clear(void* self);  // 14125b000
namespace {
__forceinline void SetText(clib::BSString& string, const char* text) {
    ((bool (*)(void* self, const char* text, unsigned int reserve))BSString_Set_0d710)(&string, text, 0);
}

// the two words of a std::shared_ptr
template <class T> __forceinline void ResetSharedPointer(T& object, void*& counter) {
    object = 0;
    msvc::RefCount* const old = (msvc::RefCount*)counter;
    counter = nullptr;
    if (old)
        old->Release();
}

__forceinline void FreeBlock(clib::BSTArray<void>& array) {
    BSTArrayHeapAllocator_Deallocate(&array);
    array.size = 0;
}
}
struct MemoryManager;
namespace {
// BSString-like member: data pointer plus a packed length/capacity dword; src: SHAPE (unk<offset>)
struct Struct_140599c40_string {
    const char* data;                   // 00
    uint32_t lengthCapacity;            // 08  // src: GUESS (confidence: medium) (zeroed before BSString::Set)
    uint32_t _pad_0C;
};
static_assert(sizeof(Struct_140599c40_string) == 0x10, "Struct_140599c40_string layout");

// the record copied into the list: two dwords and two strings; src: SHAPE (unk<offset>)
struct Struct_140599c40_rec {
    uint32_t unk00;                     // 00
    uint32_t unk04;                     // 04
    Struct_140599c40_string unk08;      // 08
    Struct_140599c40_string unk18;      // 18
};
static_assert(sizeof(Struct_140599c40_rec) == 0x28, "Struct_140599c40_rec layout");

// a node of the global list: record plus next pointer; src: SHAPE (unk<offset>)
struct Struct_140599c40_node {
    Struct_140599c40_rec rec;           // 00
    Struct_140599c40_node* next;        // 28
};
static_assert(sizeof(Struct_140599c40_node) == 0x30, "Struct_140599c40_node layout");

// one content entry from the collected array; src: SHAPE (unk<offset>)
struct Struct_140599c40_entry {
    unsigned char _pad_0[0x8];
    Struct_140599c40_rec rec;  // 08
    unsigned char _pad_30[0x20];
    unsigned char version[0x10];  // 50  // src: GUESS (confidence: low) (an id copied and compared with the lookup result); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140599c40_entry) == 0x60, "Struct_140599c40_entry layout");
static_assert(offsetof(Struct_140599c40_entry, version) == 0x50, "Struct_140599c40_entry unk50");

// the selection vector given by the caller (begin/end); src: SHAPE (unk<offset>)
struct Struct_140599c40_selection {
    void** begin;                       // 00
    void** end;                         // 08
};
static_assert(sizeof(Struct_140599c40_selection) == 0x10, "Struct_140599c40_selection layout");

// local BSTArray of entry pointers: heap allocator (data, capacity) then count; src: SHAPE (unk<offset>)
struct Struct_140599c40_array {
    Struct_140599c40_entry** data;      // 00
    uint32_t capacity;                  // 08
    uint32_t _pad_0C;
    uint32_t size;  // 10
    uint32_t _pad_14;
};
static_assert(sizeof(Struct_140599c40_array) == 0x18, "Struct_140599c40_array layout");
static_assert(offsetof(Struct_140599c40_array, size) == 0x10, "Struct_140599c40_array size");
}
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" void sub_140586b90(void* ctx);
extern "C" void ForEachFlaggedTreeNode(void* visitor);  // 140586c40
extern "C" unsigned char sub_1405895f0(void* self);
extern "C" long long MissingContent_DownloadNext(void);  // 140598e00
extern "C" void BSPlatform_NotifyCreationsAllDownloaded(void);  // 14059b480
extern "C" int* GetInstalledContentVersion(void* a1, void* out, void* rec);  // 140a68d70
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* mm, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void MemoryManager_OneTimeInit(MemoryManager* mm, void* once);  // 140cde810
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" bool IsVersionOlder(void* a, void* b);  // 140ce8230
extern "C" Struct_140599c40_node* DAT_143210eb8;
extern "C" char* DAT_1421a36f8;
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
// memory manager init state
namespace {
__forceinline void CopyString(Struct_140599c40_string* dst, const Struct_140599c40_string* src) {
    dst->data = nullptr;
    dst->lengthCapacity = 0;
    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(dst, src->data ? src->data : ((const char*)str_Empty_19), 0);
}

__forceinline void AppendRecord(const Struct_140599c40_rec* rec) {
    Struct_140599c40_node* tail = g_MissingContent_CancelAndClear_pNode;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_OneTimeInit((MemoryManager*)MemoryManager_Instance_cbuffer, (void*)&MemoryManager_Instance_uiinitFence);
    Struct_140599c40_node* node = (Struct_140599c40_node*)MemoryManager_Allocate_size_align_aligned((MemoryManager*)MemoryManager_Instance_cbuffer, 0x30, 0, false);
    if (node) {
        BSPlatform_ContentId_ContentId_Copy(node, rec);
        node->next = nullptr;
    } else {
        node = nullptr;
    }
    if (!tail) {
        g_MissingContent_CancelAndClear_pNode = node;
        return;
    }
    while (tail->next)
        tail = tail->next;
    tail->next = node;
}
}

// sub_140585a10  name: BSPlatform::BSUserContent::~BSUserContent  // src: GUESS (confidence: high) (calls the named BSUserContent dtor, then frees the 0x2a8-byte block when flag bit 0 is set)
// sub_140585a10: scalar deleting destructor for a 0x2a8-byte object (dtor, then optional sized free); returns this.
BSPlatform__BSUserContent* BSPlatform__BSUserContent::Destruct_140585a10(unsigned int flags) {
    SKD_FN(140585a10);
    UserContent* self = (UserContent*)this;
    BSPlatform_BSUserContent_dtor_5d0f0(self);
    // bit 0 of flags requests freeing the 0x2a8-byte block after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x2a8);
    return (BSPlatform__BSUserContent*)self;
}

// sub_14125cd20  name: BSPlatform::BSUserContent::BSUserContent  // src: GUESS (confidence: medium) (placement-new of the object sets the vtable and builds all members, then returns self)
// sub_14125cd20: BSPlatform::BSUserContent constructor. Sets the vtable and builds the member
// sub-objects in offset order (nine empty BSStrings at +8.., a counted list at +0x98, string at
// +0xB0, container at +0xD0, string at +0x120, two empty handle pairs, seven (set, list) pairs
// from +0x1B0, and the trailing record at +0x258 holding two empty strings), then calls the
// post-construct hook sub_14125e550. Member ctors/dtors mirror the retail EH unwind chain.
BSPlatform__BSUserContent* BSPlatform__BSUserContent::BSUserContent() {
    return (BSPlatform__BSUserContent*)new (this) Obj();
}

// sub_14125cf40  name: BSUserContentCollection::BSUserContentCollection  // src: GUESS (confidence: medium) (placement-new constructor; stores vtable at this, calls base init and sub_14125e910; header comment )
// sub_14125cf40: base init and vtable under a guard, then the collection setup call; returns this.
// body: MUDCRAB (unmapped/support/Obj125cf40.cpp)
BSPlatform__BSUserContent* BSPlatform__BSUserContent::BSUserContentCollection(long long a2) {
    return (BSPlatform__BSUserContent*)new (this) ContentFromContentDetails(a2);
}

// sub_14125cf90  name: BSPlatform::BSUserContent::BSUserContent  // src: EXE (RTTI BSPlatform::BSUserContent; constructor stores vtbl_1418f0928)
// BSPlatform::BSUserContent ctor: base init, vptr set, copy flags/pointer from a2, sub-object init.
ContentFromEntry::ContentFromEntry(char* src /* src: GUESS (medium) */) {
    SKD_FN(14125cf90);
    BSPlatform__BSUserContent* self = (BSPlatform__BSUserContent*)this;  // src: GUESS (high)
    const Struct_14125cf90_src* entry = (const Struct_14125cf90_src*)src;  // src: GUESS (high)
    *(void**)this = BSPlatform_BSUserContent_vftable;
    sub_14126ae70(self, src);
    self->unk10C = entry->liked;
    self->beta = entry->beta;
    self->maintenance = entry->maintenance;
    self->isOwned = entry->subscribed;
    self->unkF8 = entry->legacyContentId;
    GetDownloadInfo_92260(src, &self->downloadFilePath, &self->version, &self->unkB0, &self->fileSize);
}
BSPlatform__BSUserContent* BSPlatform__BSUserContent::BSUserContent_14125cf90(char* src /* src: GUESS (medium) */) {
    return (BSPlatform__BSUserContent*)new (this) ContentFromEntry(src);
}

// sub_14125d050  name: BSUserContentCollection::BSUserContentCollection  // src: GUESS (confidence: medium) (placement-new constructor sets vtable at DAT_1418f0928, calls base init and a second init with arg2;)
// sub_14125d050: cloned from sub_141275120 (same instruction shape; address references re-pointed by shapeclone.py)
// CMFCRibbonTabsGroup-family ctor: BSUserContentCollection::BSUserContentCollection(arg) -> this
BSPlatform__BSUserContent* BSPlatform__BSUserContent::BSUserContentCollection_14125d050(long long bundle /* src: GUESS (low) */) {
    return (BSPlatform__BSUserContent*)new (this) ContentFromBundle(bundle);
}

// sub_14125d0a0  name: BSUserContentCollection::BSUserContentCollection  // src: GUESS (confidence: medium) (placement-new constructs object, sets vtable pointer, calls base init; the comment names the class)
// sub_14125d0a0: cloned from sub_141275120 (same instruction shape; address references re-pointed by shapeclone.py)
// CMFCRibbonTabsGroup-family ctor: BSUserContentCollection::BSUserContentCollection(arg) -> this
BSPlatform__BSUserContent* BSPlatform__BSUserContent::BSUserContentCollection_14125d0a0(long long arg /* src: GUESS (low) */) {
    return (BSPlatform__BSUserContent*)new (this) ContentFromDetails(arg);
}

// sub_14125e550  name: BSPlatform::BSUserContent::Reset  // src: GUESS (confidence: medium) (Zeroes all strings, arrays, and refcounted pointers; its only named caller is the BSUserContent dest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14125e550: resets/clears fields, strings, refcounted pointers, and arrays of the target object
void BSPlatform__BSUserContent::Reset() {
    SKD_FN(14125e550);
    this->unk100 = 0;
    SetText(this->unk08, "");
    SetText(this->unk18, "");
    SetText(this->overview, "");
    SetText(this->unk38, "");
    SetText(this->authorId, "");
    SetText(this->unk58, "");
    BSPlatform_ContentId_Clear(&this->contentId);

    this->unkF8 = 0;
    this->unkC8 = 0;
    this->unk101 = 0;
    this->unk102 = 0;
    this->unk103 = 0;
    this->isOwned = 0;
    this->unk105 = 0;
    this->unk106 = 0;
    this->unk107 = 0;
    this->unk108 = 0;
    SetText(this->timeText, "");

    this->unk140 = ~0ULL;
    this->unk148 = ~0ULL;
    sub_140ce80e0(this->version);

    this->fileSize = 0;
    *(uint64_t*)&this->unk150 = 0;
    this->unk158 = 0;
    this->unk160 = 0;
    this->unk168 = 0;
    ResetSharedPointer(this->unk190, this->unk198);
    ResetSharedPointer(this->unk1A0, this->unk1A8);
    BSTArray_ReleaseRefEntries(&this->unk1B0, true);

    if (this->categoryFlags.data)
        FreeBlock(this->categoryFlags);

    if (this->categoryNames.data) {
        clib::BSString* name = (clib::BSString*)this->categoryNames.data;
        const uint32_t count = this->categoryNames.size;
        for (uint32_t i = 0; i < count; ++i)
            FreeBlockAndNull(name + i);
        FreeBlock(this->categoryNames);
    }

    if (this->contentItems.data) {
        Struct_140599c40_rec* item = (Struct_140599c40_rec*)this->contentItems.data;
        const uint32_t count = this->contentItems.size;
        for (uint32_t i = 0; i < count; ++i)
            BSPlatform_ContentId_dtor(item + i);
        FreeBlock(this->contentItems);
    }

    if (this->requiredDLC.data)
        FreeBlock(this->requiredDLC);

    if (this->unk228.data) {
        msvc::SharedPointer* pointer = (msvc::SharedPointer*)this->unk228.data;
        const uint32_t count = this->unk228.size;
        for (uint32_t i = 0; i < count; ++i)
            if (msvc::RefCount* counter = pointer[i].count)
                counter->Release();
        FreeBlock(this->unk228);
    }

    SetText(this->downloadFilePath, "");
    this->defaultLocale = 0;
    this->unk118 = 1;
    this->unk130 = 0;
    this->unk170 = 0;
    this->unk178 = 0;
    SetText(this->unk120, "");

    this->deleted = 0;
    this->moderated = 0;
    this->unk10B = 0;
    this->unk10C = 0;
    this->beta = 0;
    this->maintenance = 0;
    this->unk10F = 0;
    this->editable = 0;
    this->isOwned = 0;
    this->unk105 = 0;
    this->marketplace = 0;
    this->unk112 = 0;
    this->unk258 = 0;
    this->isBundle = 0;
    SetText(this->catalogExternalId, "");
    SetText(this->catalogItemExternalId, "");

    this->unk280 = 0;
    this->catalogItemId = 0;
    this->priceId = 0;
    this->unk298 = 0;
    this->unk2A0 = 0;
}

// sub_140599c40  name: BSPlatform::BSUserContent::~BSUserContent  // src: FO4_PDB (??1BSUserContent@BSPlatform@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 14.3, 2.1 above the next one)
// sub_140599c40: frees the global linked list of content records, collects the content entries, and appends a copy of the
// record of each selected entry whose looked-up id matches its own; then starts the next step or reports that nothing is left.
long long BSPlatform__BSUserContent::Destruct_140599c40() {
    SKD_FN(140599c40);
    Struct_140599c40_selection* selection /* src: GUESS (low) */ = (Struct_140599c40_selection*)this;
    long long result = 0;

    for (Struct_140599c40_node* node = g_MissingContent_CancelAndClear_pNode; node;) {
        Struct_140599c40_node* next = node->next;
        BSPlatform_ContentId_dtor(node);
        ((void (*)(void* block, unsigned long long size))operator_delete_sized)(node, 0x30);
        node = next;
    }
    g_MissingContent_CancelAndClear_pNode = nullptr;

    Struct_140599c40_array entries;
    ((char* (*)(void*))BSTArrayHeapAllocator_ctor)(&entries);
    ((char* (*)(void*))BSTArrayBase_ctor)(&entries.size);
    sub_140586b90(&entries);
    ForEachFlaggedTreeNode(&entries);

    const long long selectedCount = selection->end - selection->begin;
    for (uint32_t i = 0; i < entries.size; ++i) {
        Struct_140599c40_entry* entry = entries.data[i];
        if (selectedCount != 0) {
            if (!sub_1405895f0(entry))
                continue;
        } else if (sub_1405895f0(entry) == 1) {
            continue;
        }

        Struct_140599c40_rec* rec = &entry->rec;
        Struct_140599c40_rec lookupKey;
        unsigned char foundId[0x18];
        BSPlatform_ContentId_ContentId_Copy(&lookupKey, rec);
        GetInstalledContentVersion(g_Main_Init_ptr, foundId, &lookupKey);

        unsigned char ownId[0x18];
        Rec_ctor_e7ac0(ownId, entry->version);
        const bool same = IsVersionOlder(foundId, ownId);
        FreeBlockAndNull_Member08(ownId);

        if (same) {
            Struct_140599c40_rec copy;
            copy.unk00 = rec->unk00;
            copy.unk04 = rec->unk04;
            CopyString(&copy.unk08, &rec->unk08);
            CopyString(&copy.unk18, &rec->unk18);
            AppendRecord(&copy);
            BSPlatform_ContentId_dtor(&copy);
        }
        FreeBlockAndNull_Member08(foundId);
    }

    if (g_MissingContent_CancelAndClear_pNode)
        result = MissingContent_DownloadNext();
    else
        BSPlatform_NotifyCreationsAllDownloaded();

    if (entries.data) {
        BSTArrayHeapAllocator_Deallocate(&entries);
        entries.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&entries.size);
    BSTArrayHeapAllocator_dtor(&entries);
    return result;
}
