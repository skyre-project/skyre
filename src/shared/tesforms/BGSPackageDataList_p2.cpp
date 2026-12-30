// BGSPackageDataList: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPackageDataList.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSPackageDataList.cpp.
#include "types/BGSPackageDataList.h"
#include "types/NiObject.h"
#include "types/IBSTCreator.h"
#include "types/IPackageData.h"
#include "types/Struct_14044b5a0.h"
#include "mem_tag_ref8_release_rwlock.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14044ba30_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14044ba30_self {
    unsigned char _pad_0[0x10];
    unsigned short entryCount;  // 10  src: GUESS (medium)
};
}
namespace {
// Struct_14044ba30_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044ba30_src {
    long long dataList;                    // 00  src: GUESS (medium)
    long long uidList;                    // 08  src: GUESS (medium)
    unsigned short entryCount;               // 10  src: GUESS (low)
    char nextUID;                         // 12  src: GUESS (medium)
    unsigned char _pad_13[0x5];
};
static_assert(sizeof(Struct_14044ba30_src) == 0x18, "Struct_14044ba30_src layout");
}
namespace {
// Struct_14044ba30_srcEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14044ba30_srcEntry {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_14044ba30_srcEntry) == 0x8, "Struct_14044ba30_srcEntry layout");
}
namespace {
// Struct_14044ba30_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14044ba30_node {
    long long key;                    // 00  src: GUESS (medium)
    long long creator;                    // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14044ba30_node) == 0x18, "Struct_14044ba30_node layout");
}
namespace {
struct MMTag {};
}
void* operator new[](unsigned long long n, MMTag) { return MMAlloc(n); }
extern "C" void BGSPackageDataList_DeleteData(void*);
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);
extern "C" void* crt_memset(void*, int, unsigned long long);
extern "C" int crt_atexit(void*);
extern "C" void crt_Init_thread_header(void*);
extern "C" void crt_Init_thread_footer(void*);
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" int DAT_1431e9188;
extern "C" char DAT_1431e7968[];
extern "C" unsigned DAT_1431e796c[2];
extern "C" unsigned DAT_1431e7974;
extern "C" void* DAT_1431e7978;
extern "C" char* DAT_1431e9180;
extern "C" char DAT_1420b0f10[];
extern "C" void AtExit_CreatorRegistry();

// sub_14044ba30  name: BGSPackageDataList::Copy  // src: FO4_PDB (?Copy@BGSPackageDataList@@QEAAXAEBV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_14044ba30 -- clone a (ptr[], flags[]) array pair: allocate both arrays, for each source entry map its key (vcall 0x58 -> *key) through a static hash map of factories (lazily constructed, thread-safe-static guard DAT_1431e9188), create the clone via factory vcall 8, init it with vcall 0x18, and copy the flag bytes.
void BGSPackageDataList::Copy(void* src__p) {
    SKD_FN(14044ba30);
    Struct_14044b5a0* self /* src: GUESS (medium) */ = (Struct_14044b5a0*)this;
    Struct_14044ba30_src* src /* src: GUESS (medium) */ = (Struct_14044ba30_src*)src__p;
    BGSPackageDataList_DeleteData(self);
    unsigned short entryCount = src->entryCount;  // src: GUESS (medium)
    MMTag memTag;  // src: GUESS (low)
    if (entryCount != 0) {
        u64 allocCount = entryCount;  // src: GUESS (medium)
        ((long long*)self)[0] = (long long)new (memTag) long long[allocCount];
        self->UIDsA = (long long)new (memTag) char[allocCount];
        u64 remaining = allocCount;  // src: GUESS (medium)
        long long byteOff = 0;  // src: GUESS (medium)
        do {
            Struct_14044ba30_srcEntry* srcEntry = (Struct_14044ba30_srcEntry*)*(long long**)(byteOff + src->dataList);  // src: GUESS (medium)
            long long* clone = 0;  // src: GUESS (medium)
            if (srcEntry) {
                // key is read through the entry's vtable; the result addresses the hash lookup key
                s64* keyPtr = (long long*)((IPackageData*)srcEntry)->GetTypeName();  // src: GUESS (medium)
                if (_Init_thread_epoch < BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_guard) {
                    crt_Init_thread_header(&BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_guard);
                    if (BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_guard == -1) {
                        crt_memset(BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_data_2, 0, 0x1820);
                        *(unsigned long long*)BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_qword = 0;
                        BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_pScatterEntry = BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_data;
                        BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_int = 0;
                        BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_ptr = nullptr;
                        crt_atexit((void*)AtExit_CreatorRegistry);
                        crt_Init_thread_footer(&BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_guard);
                    }
                }
                unsigned hash;  // src: GUESS (medium)
                BSCRC32_CRC_8Bytes(&hash, *keyPtr);
                if (BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_ptr != 0) {
                    // open-chained bucket walk over the factory map
                    unsigned long long bucket = (BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_qword[0] - 1u) & hash;  // src: GUESS (medium)
                    Struct_14044ba30_node* node = &((Struct_14044ba30_node*)BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_ptr)[bucket];  // src: GUESS (medium)
                    if (node->next != 0) {
                        do {
                            clone = 0;
                            if (node->key == *keyPtr) {
                                if ((void*)node->creator != 0) clone = (long long*)((IBSTCreator*)node->creator)->CreateImpl();
                                break;
                            }
                            node = (Struct_14044ba30_node*)node->next;
                        } while ((long long*)node != (long long*)BSTSingletonImplicit_BSTFactoryManager_BSFixedString_IBSTCreator_IPackageData_25_static_pScatterEntry);
                    }
                }
                ((void (*)(void*, void*))(*(const IPackageData_vtbl**)clone)->Assign)(clone, srcEntry);  // class: RECORDED (receiver seen in the original game)
            }
            *(long long**)(byteOff + ((long long*)self)[0]) = clone;
            byteOff += 8;
            remaining--;
        } while (remaining != 0);
        long long flagIdx = 0;  // src: GUESS (medium)
        remaining = allocCount;
        do {
            *(char*)(flagIdx + self->UIDsA) = *(char*)(flagIdx + src->uidList);
            remaining--;
            flagIdx++;
        } while (remaining != 0);
    }
    ((Struct_14044ba30_self*)((long long*)self))->entryCount = entryCount;
    self->nextUID = src->nextUID;
}
