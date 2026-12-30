// name: bnet::Library::Create  // src: GUESS (confidence: medium) (one-time lazy init of the global 0x1a80-byte runtime object (status 1/2/3 or bnet::Library::Initialize result))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412fb810: one-time lazy init of the global 0x1a80-byte runtime object (status 1/2/3 or sub_1412fba10 result)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412fb810_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412fb810_v5 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char unk10[0x60];          // 10  src: SHAPE (embedded object: address only)
    void* unk70;                        // 70
    void* unk78;                        // 78
    unsigned char _pad_80[0x60];
    void* unkE0;                        // E0
    void* unkE8;                        // E8
    unsigned char _pad_F0[0x60];
    void* unk150;                       // 150
    void* unk158;                       // 158
    unsigned char _pad_160[0x60];
    unsigned char settings[0x1890];       // 1C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int unk1A50;                        // 1A50
    char unk1A54;                       // 1A54
    unsigned char _pad_1A55[0x3];
    void* treeHead;                      // 1A58  src: GUESS (medium)
    void* treeSize;                      // 1A60  src: GUESS (low)
    unsigned char lock[0x8];         // 1A68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* unk1A70;                      // 1A70
    void* unk1A78;                      // 1A78
};
static_assert(sizeof(Struct_1412fb810_v5) == 0x1A80, "Struct_1412fb810_v5 layout");
}

extern "C" char DAT_143356600;
extern "C" char DAT_143356360;
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char* DAT_1417c8d58;
extern "C" char* DAT_1417c8d60;
extern "C" void (*DAT_143356610)(void*);
extern "C" void* DAT_143356608;

extern "C" char* sub_14128a960(char* a, char* b);
extern "C" char* sub_14128a980(char* a, char* b, char* c);
extern "C" char* sub_14128a9b0(char* a, char* b);
extern "C" void crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" void bnet_LibrarySettings_ctor(char* p);  // 1412f8ee0
extern "C" void* std_Tree_Buyheadnode_0x38(char* p);  // 1412ff350
extern "C" void bnet_SharedMutex_ctor(char* p);  // 1413821d0
extern "C" long long bnet_Library_Initialize(char* a, char* b);  // 1412fba10
extern "C" void sub_1412f7fc0(void* p);

extern "C" long long sub_1412fb810(char* source /* src: GUESS (medium) */) {
    int result = 1;
    if (_InterlockedCompareExchange8(&g_bnet_Library_bCreated, 1, 0))
        return 1;
    char* allocatorPair[2];
    char* defaultStorage[6];
    sub_14128a960((char*)allocatorPair, source);
    if (!allocatorPair[0] || !allocatorPair[1]) {
        char* defaultPair = sub_14128a980((char*)defaultStorage, import_malloc, import_free);
        sub_14128a9b0((char*)allocatorPair, defaultPair);
    }
    if (!g_bnet_bAllocatorSet) {
        sub_14128a9b0((char*)&g_bnet_ModDetails_dtor_pItem, (char*)allocatorPair);
        g_bnet_bAllocatorSet = 1;
        result = 0;
    }
    if (result == 1)
        return 2;
    Struct_1412fb810_v5* object = (Struct_1412fb810_v5*)g_bnet_ModDetails_dtor_pItem(0x1a80);
    crt_memset(&object->unk10, 0, 0x60u);
    crt_memset(&object->unk78, 0, 0x68u);
    crt_memset(&object->unkE8, 0, 0x68u);
    crt_memset(&object->unk158, 0, 0x1928u);
    object->unk00 = 0;
    object->unk08 = 0;
    object->unk70 = 0;
    object->unk78 = 0;
    object->unkE0 = 0;
    object->unkE8 = 0;
    object->unk150 = 0;
    object->unk158 = 0;
    bnet_LibrarySettings_ctor((char*)&object->settings);
    object->unk1A50 = 0;
    object->unk1A54 = 0;
    object->treeHead = 0;
    object->treeSize = 0;
    object->treeHead = std_Tree_Buyheadnode_0x38((char*)&object->treeHead);
    bnet_SharedMutex_ctor((char*)&object->lock);
    object->unk1A70 = 0;
    object->unk1A78 = 0;
    void (*function)(void*) = g_bnet_Library_pfnDelete;
    g_bnet_Library_pfnDelete = sub_1412f7fc0;
    void* memory = g_bnet_Library_Create_ptr;
    g_bnet_Library_Create_ptr = object;
    if (function) {
        function(memory);
        function(0);
        object = (Struct_1412fb810_v5*)g_bnet_Library_Create_ptr;
    }
    if (object)
        return bnet_Library_Initialize((char*)object, source);
    return 3;
}
