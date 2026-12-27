// BSGameDataSystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGameDataSystemUtility.h
#include "types/BSGameDataSystemUtility.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "global_names.h"  // global names

namespace {
// Struct_14159a430_this: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_14159a430_this {
    unsigned char _pad_0[0x8];
    unsigned short unk08;  // 08
    unsigned char _pad_A[0x6];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x427];
    unsigned int unk438;  // 438
    unsigned char _pad_43C[0x14];
    unsigned int unk450;  // 450
    unsigned char _pad_454[0x104];
    unsigned char unk558;  // 558
    unsigned char _pad_559[0x11F];
    unsigned char unk678;  // 678
};
}
extern "C" void BSTArray_BSFixedString_dtor(char** self);  // 1401c6510
extern "C" char DAT_141b51b88[];
extern "C" void BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" void BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" char vtbl_141b51b88[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_141599a60  name: BSGameDataSystemUtility::~BSGameDataSystemUtility  // src: GUESS (confidence: medium) (sets the class vptr first, then tears down four members in reverse offset order)
// sub_141599a60: BSGameDataSystemUtility vptr init + four member sub-object calls (last is tail call)
void BSGameDataSystemUtility::Destruct() {
    SKD_FN(141599a60);
    // Vptr is reset to the base class table before member teardown.
    (*(void**)this) = BSGameDataSystemUtility_vftable;
    BSTArray_BSFixedString_dtor((char**)&this->installedDlcIds);
    BSTArray_BSFixedString_dtor((char**)&this->addedSearchPaths);
    BSTArray_BSFixedString_dtor((char**)&this->unk680);
    BSTArray_BSFixedString_dtor((char**)&this->unk660);
}

// sub_14159a430  name: BSGameDataSystemUtility::BSGameDataSystemUtility  // src: GUESS (confidence: high) (stores vtable at offset 0, zero-inits members, returns self; folder is the class)
// sub_14159a430 -- BSGameDataSystemUtility ctor
void* BSGameDataSystemUtility::Construct() {
    SKD_FN(14159a430);
    *((long long*)this) = (long long)vtbl_141b51b88;
    ((Struct_14159a430_this*)((long long*)this))->unk08 = 0;
    this->newGameData = 0;
    this->gameDataStatus = 0;
    this->totalModSpaceKB = 0;
    this->errNeedSizeKB = 0;
    ((Struct_14159a430_this*)((long long*)this))->unk438 = 0;
    this->numCacheDrivePartitions = 0;
    this->appType = 0;
    this->unk448 = 0;
    ((Struct_14159a430_this*)((long long*)this))->unk450 = 0;
    BSTArrayHeapAllocator_ctor((long long*)this + 0xcc);  // src: GUESS (low)
    BSTArrayBase_ctor((long long*)this + 0xce);  // src: GUESS (low)
    ((Struct_14159a430_this*)((long long*)this))->unk678 = 0;
    BSTArrayHeapAllocator_ctor((long long*)this + 0xd0);  // src: GUESS (low)
    BSTArrayBase_ctor((long long*)this + 0xd2);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor((long long*)this + 0xd3);  // src: GUESS (low)
    BSTArrayBase_ctor((long long*)this + 0xd5);  // src: GUESS (low)
    this->searchPathAddedCallback = 0;
    BSTArrayHeapAllocator_ctor((long long*)this + 0xd7);  // src: GUESS (low)
    BSTArrayBase_ctor((long long*)this + 0xd9);  // src: GUESS (low)
    this->dlcAddedCallback = 0;
    ((Struct_14159a430_this*)((long long*)this))->unk10 = 0;
    this->modsStagingDirectory = 0;
    ((Struct_14159a430_this*)((long long*)this))->unk558 = 0;
    return this;  // src: GUESS (low)
}

// sub_14159a600  name: BSGameDataSystemUtility::~BSGameDataSystemUtility  // src: GUESS (confidence: high) (resets vtable, destroys four members, conditionally frees 0x6d8-byte object scalar deleting dtor)
BSGameDataSystemUtility* BSGameDataSystemUtility::DeletingDtor(unsigned int flag /* src: GUESS (medium) */) {
    SKD_FN(14159a600);
    (*(void**)this) = BSGameDataSystemUtility_vftable;
    BSTArray_BSFixedString_dtor((char**)&this->installedDlcIds);
    BSTArray_BSFixedString_dtor((char**)&this->addedSearchPaths);
    BSTArray_BSFixedString_dtor((char**)&this->unk680);
    BSTArray_BSFixedString_dtor((char**)&this->unk660);
    // flag bit 0 requests freeing the object (scalar deleting destructor)
    if (flag & 1)
        operator_delete_sized(this, 0x6d8u);
    return this;
}
