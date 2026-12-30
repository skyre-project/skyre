// name: BSTCreateFactoryManager<BSFixedString,IProcedureTreeItem,32>::Create  // src: GUESS (confidence: medium) (looks a creator up by name in the static table of 32 and calls its Create; BGSProcedureTreeBranch::Load makes its children with it)
// Lazy-initialised hash-bucket lookup keyed by *keyPtr; on a hit, calls the node object's vfunc+8.
#include "types/IBSTCreator.h"
#include "types/BGSTypedItem.h"
#include <intrin.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names

// Opaque_14048d100_bucketEnd: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14048d100_bucketEnd;

namespace {
// Struct_14048d100_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14048d100_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long creator;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14048d100_node) == 0x18, "Struct_14048d100_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void AtExit_ProcedureTreeFactoryList(void);  // 14178b130

extern "C" char DAT_1420b10ac[];
extern "C" int DAT_1431eade8;
extern "C" char* DAT_1431eade0;
extern "C" char DAT_1431eaac8[];
extern "C" char DAT_1431eaacc[];
extern "C" char DAT_1431eaad4[];
extern "C" char* DAT_1431eaad8;
extern "C" unsigned DAT_14369a278;

extern "C" BGSTypedItem* sub_14048d100(unsigned long long* keyPtr /* src: GUESS (medium) */) {
    unsigned bucketHash /* src: GUESS (medium) */;
    BGSTypedItem* result /* src: GUESS (medium) */ = 0;
    // per-thread TLS block; the init guard lives inside it
    ModuleTlsBlock* tls /* src: GUESS (medium) */ = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8);
    if (BSTCreateFactoryManager_Create_guard > tls->initThreadEpoch) goto do_init;
after_init:
    BSCRC32_CRC_8Bytes(&bucketHash, *keyPtr);
    if (BSTCreateFactoryManager_Create_static_ptr) {
        unsigned long long bucketIdx /* src: GUESS (medium) */ = (unsigned long long)bucketHash & (unsigned)(*(unsigned*)BSTCreateFactoryManager_Create_static_qword - 1);
        Struct_14048d100_node* node /* src: GUESS (medium) */ = &((Struct_14048d100_node*)BSTCreateFactoryManager_Create_static_ptr)[bucketIdx];
        if (node->next) {
            unsigned long long key /* src: GUESS (medium) */ = *keyPtr;
            Opaque_14048d100_bucketEnd* bucketEnd /* src: GUESS (medium) */ = (Opaque_14048d100_bucketEnd*)BSTCreateFactoryManager_Create_static_pScatterEntry;
            while (node->key != key) {
                node = (Struct_14048d100_node*)node->next;
                if ((unsigned long long*)node == (unsigned long long*)bucketEnd) return nullptr;
            }
            IBSTCreator* obj /* src: GUESS (medium) */ = (IBSTCreator*)node->creator;
            if (obj)
                result = (BGSTypedItem*)((long long (*)(char*, unsigned long long, char*))(*(const IBSTCreator_vtbl**)obj)->CreateImpl)((char*)obj, key, (char*)bucketEnd);
        }
    }
    return result;
do_init:
    crt_Init_thread_header(&BSTCreateFactoryManager_Create_guard);
    if (BSTCreateFactoryManager_Create_guard == -1) {
        crt_memset(BSTCreateFactoryManager_Create_static_data_2, 0, 0x320);
        *(unsigned long long*)BSTCreateFactoryManager_Create_static_qword = 0;
        BSTCreateFactoryManager_Create_static_pScatterEntry = BSTCreateFactoryManager_Create_static_data;
        *(unsigned*)BSTCreateFactoryManager_Create_static_int = 0;
        BSTCreateFactoryManager_Create_static_ptr = 0;
        crt_atexit(AtExit_ProcedureTreeFactoryList);
        crt_Init_thread_footer(&BSTCreateFactoryManager_Create_guard);
    }
    goto after_init;
}
