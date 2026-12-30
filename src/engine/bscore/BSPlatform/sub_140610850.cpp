// name: BSPlatform_InitDefaultRecords  // src: GUESS (confidence: low) (selects one of three 4-entry templates by mode, then appends four 0x40-byte copies into the BSTArray)
// sub_140610850: selects a 4-entry template table by mode, allocates/copies 4 entries into a BST array, returns count.
#include "types/_nested.h"
#include "global_names.h"  // global names

namespace {
// Struct_140610850_DAT_1431e0138: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140610850_DAT_1431e0138 {
    unsigned char _pad_0[0x10];
    unsigned int platform;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140610850_DAT_1431e0138) == 0x14, "Struct_140610850_DAT_1431e0138 layout");
}

namespace {
// Struct_140610850_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140610850_entry {
    unsigned char _pad_0[0x28];
    unsigned char version[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140610850_entry) == 0x30, "Struct_140610850_entry layout");
}

// Opaque_140610850_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140610850_ctx;
struct IAllocatorFunctor;
struct Rec;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];
extern "C" char DAT_143220b70[];
extern "C" char DAT_143220c70[];
extern "C" char DAT_143220d70[];
extern "C" char* DAT_1431e0138;
extern "C" void* BSPlatform_ContentId_ContentId_Copy(void* dst, const void* src);  // 140584b00
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void* Rec_ctor_e7ac0(void* self, const void* o);  // 140ce7ac0

namespace {
struct FunctorTmp {
    void* vt;
    void* owner;
    FunctorTmp(void* v, void* o) : vt(v), owner(o) {}
    ~FunctorTmp() {}
};
}

extern "C" unsigned int sub_140610850(Opaque_140610850_ctx* ctx /* src: GUESS (low) */, clib::BSTArray<void>* table /* src: GUESS (medium) */) {
    char* tableBase = g_StaticInit_RegisterHashedGlobals_data;  // default template table  // src: GUESS (low)
    unsigned mode = ((Struct_140610850_DAT_1431e0138*)g_pBSPlatform_BSBethesdaPlatform)->platform;  // src: GUESS (medium)
    if (mode == 3) {
        tableBase = g_RegisterStaticTables_data;
    } else if (mode == 6) {
        tableBase = g_StaticInit_PlatformTable_data;
    }
    char* cur = tableBase;  // src: GUESS (medium)
    int remaining = 4;  // loop runs 4 times  // src: GUESS (high)
    do {
        FunctorTmp allocFn(BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable, (void*)table);  // src: GUESS (medium)
        unsigned slot = BSTArrayBase_AddUninitialized((char*)table + 0x10, &allocFn,  // src: GUESS (low)
                                                      table->capacity, 0x40);  // src: GUESS (medium)
        allocFn.vt = BSTArrayBase_IAllocatorFunctor_vftable;
        if (slot != 0xFFFFFFFFu) {
            Rec* entry = (Rec*)(*(char**)table + ((unsigned long long)slot << 6));  // src: GUESS (medium)
            BSPlatform_ContentId_ContentId_Copy(entry, cur);
            Rec_ctor_e7ac0(((Struct_140610850_entry*)entry)->version, cur + 0x28);
        }
        cur += 0x40;
        --remaining;
    } while (remaining);
    return table->size;
}
