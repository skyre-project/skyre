// name: GetInstalledContentList  // src: GUESS (confidence: medium) (appends a 0x88-byte copy of every entry with id, version, title and enabled flags; menus list them)
// Copies each entry's fields into a new 0x88-byte record appended to the BSTArray at dst; returns its count.
#include "types/Struct_140a67fa0.h"
#include "types/_nested.h"
#include "global_names.h"  // global names
struct BSStringPool__Entry;

namespace {
// Struct_140a694a0_rec: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a694a0_rec {
    unsigned char _pad_0[0x28];
    unsigned char version[0x18];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char name[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long flags;                    // 48  src: GUESS (low)
    unsigned char altContentId[0x28];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char altName[0x8];           // 78  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140a694a0_rec) == 0x80, "Struct_140a694a0_rec layout");
}

namespace {
// Struct_140a694a0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a694a0_entry {
    unsigned char _pad_0[0x20];
    void* name;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x20];
    unsigned char contentId[0x28];          // 48  src: GUESS (medium)
    long long flags;                    // 70  src: GUESS (low)
    unsigned char version[0x20];          // 78  src: GUESS (medium)
    void* altName;                        // 98  src: GUESS (low)
    unsigned char _pad_A0[0x9];
    char flagB;                         // A9  src: GUESS (low)
    char flagA;                         // AA  src: GUESS (low)
    unsigned char _pad_AB[0x5];
};
static_assert(sizeof(Struct_140a694a0_entry) == 0xB0, "Struct_140a694a0_entry layout");
}
struct Rec;
struct IAllocatorFunctor;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0
extern "C" void FreeBlockAndNull_Member08(void* a);  // 140ce7b10
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" long long* BSFixedString_ctor_b1090(void* dst, BSStringPool__Entry* src);  // 140eb1090
extern "C" void BSFixedString_Release(void* self);  // 140eb1100
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" char DAT_141b58020[];
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct G40 {
    char d[40];
    ~G40() { BSPlatform_ContentId_dtor(d); }
};
struct G24 {
    char d[24];
    ~G24() { FreeBlockAndNull_Member08(d); }
};
struct G8 {
    char* d[1];
    ~G8() { BSFixedString_Release(d); }
};
}

extern "C" unsigned sub_140a694a0(Struct_140a67fa0* entries /* src: GUESS (medium) */, clib::BSTArray<void>* dst /* src: GUESS (medium) */) {  // src: GUESS (confidence: low) (read off the code: entries -> Struct_140a67fa0)
    Struct_140a67fa0* const self_ = entries;
    void* allocArgs[2];  // src: GUESS (low) allocator functor args
    unsigned i = 0;  // src: GUESS (high) loop index
    if (self_->entryCount == 0)
        return dst->size;
    do {
        Struct_140a694a0_entry* entry = (Struct_140a694a0_entry*)((char**)*(char**)&self_->entries)[i];  // src: GUESS (medium)
        G40 keyBuf;  // src: GUESS (low)
        G24 valueBuf;  // src: GUESS (low)
        G8 nameBuf;  // src: GUESS (low)
        long long flags;  // src: GUESS (low)
        G40 keyBuf2;  // src: GUESS (low)
        G8 nameBuf2;  // src: GUESS (low)
        char flagHi;  // src: GUESS (low)
        char flagLo;  // src: GUESS (low)
        BSPlatform_ContentId_ContentId_Copy(keyBuf.d, &entry->contentId);
        Rec_ctor_e7ac0(valueBuf.d, &entry->version);
        const char* name = str_Empty_19;  // src: GUESS (medium) default name
        if (entry->name)
            name = (char*)entry->name;
        BSFixedString_ctor_b0f90(nameBuf.d, name);
        flags = entry->flags;
        {
            G40 tmpKey;  // src: GUESS (low)
            BSPlatform_ContentId_ContentId_Copy(tmpKey.d, &entry->contentId);
            char flagA = entry->flagA;  // src: GUESS (low)
            char flagB = entry->flagB;  // src: GUESS (low)
            const char* name2 = str_Empty_19;  // src: GUESS (low)
            if (entry->altName)
                name2 = (const char*)entry->altName;
            BSPlatform_ContentId_ContentId_Copy(keyBuf2.d, tmpKey.d);
            BSFixedString_ctor_b0f90(nameBuf2.d, name2);
            flagHi = flagB;
            flagLo = flagA;
        }
        allocArgs[0] = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
        allocArgs[1] = dst;
        unsigned newIndex = BSTArrayBase_AddUninitialized(&dst->size, allocArgs, dst->capacity, 0x88);  // src: GUESS (medium)
        allocArgs[0] = BSTArrayBase_IAllocatorFunctor_vftable;
        Struct_140a694a0_rec* rec = (Struct_140a694a0_rec*)(*(char**)dst + (unsigned long long)newIndex * 0x88);  // src: GUESS (medium) new record
        BSPlatform_ContentId_ContentId_Copy(rec, keyBuf.d);
        Rec_ctor_e7ac0(&rec->version, valueBuf.d);
        BSFixedString_ctor_b1090(&rec->name, (BSStringPool__Entry*)nameBuf.d);
        rec->flags = flags;
        BSPlatform_ContentId_ContentId_Copy(&rec->altContentId, keyBuf2.d);
        BSFixedString_ctor_b1090(&rec->altName, (BSStringPool__Entry*)nameBuf2.d);
        ((char*)rec)[0x80] = flagHi;
        ((char*)rec)[0x81] = flagLo;
        i = i + 1;
    } while (i < self_->entryCount);
    return dst->size;
}
