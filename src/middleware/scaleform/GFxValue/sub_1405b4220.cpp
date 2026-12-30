// name: ModManagerMenu_ConfirmDeleteFile  // src: GUESS (confidence: low) (shows a message box with a text and a callback for the given object)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 0x50-byte object, attaches a 0x28-byte refcounted callback object, and hands it to sub_140962a90.
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_ObjB_a0: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_ObjB_a0 {
    unsigned char _pad_0[0x8];
    int unk08;  // 08
    unsigned char _pad_C[0x4];
    long long unk10;  // 10
};
}

namespace {
// Struct_1405b4220_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405b4220_v3 {
    unsigned char _pad_0[0x10];
    unsigned char bodyText[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long buttonTexts;                    // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    int unk38;  // 38
    unsigned char _pad_3C[0x4];
    void* objB;                        // 40  src: GUESS (low)
    int unk48;                          // 48
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_1405b4220_v3) == 0x50, "Struct_1405b4220_v3 layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(char* mm, unsigned long long size, unsigned align, bool aligned);  // 140cde250
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;
extern "C" const char* DAT_1420ae840;
extern "C" void* DAT_1420abca8;
extern "C" void* DAT_1420abc90;
extern "C" char DAT_1418f49a8[];

namespace {

__forceinline void* MMAlloc(size_t n) {
    if (MemoryManager_Instance_uiinitFence != 2)
        ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(MemoryManager_Instance_cbuffer, n, 0, false);
}

struct ObjA {
    char d[0x50];
    static void* operator new(size_t n) { return MMAlloc(n); }
    ObjA() { MessageBoxData_ctor_821b0((void**)this); }
};

struct ObjB {
    void** vt;
    volatile int rc;
    char pad[4];
    long long f10;
    int f18;
    char pad2[4];
    long long f20;
    static void* operator new(size_t n) { return MMAlloc(n); }
    ObjB(char* a1) {
        rc = 0;
        vt = (void**)ModManager_DeleteLibraryModConfirmCallback_vftable;
        f10 = 0;
        f18 = ((Struct_ObjB_a0*)a1)->unk08;
        f20 = ((Struct_ObjB_a0*)a1)->unk10;
        if ((*(unsigned*)&((Struct_ObjB_a0*)a1)->unk08 >> 6) & 1) {
            long long v = *(long long*)a1;
            f10 = v;
            GFxValue_ObjectInterface_ObjectAddRef((void*)v, (char*)&f10, (int*)f20);
        }
    }
};

}

extern "C" unsigned int sub_1405b4220(char* mod /* src: GUESS (medium) */) {
    Struct_1405b4220_v3* messageData = (Struct_1405b4220_v3*)new ObjA();
    BSString_Set_0d710((BSStr*)&messageData->bodyText, sDeleteLibraryModConfirm, 0);
    BSTArray_AppendStringSlot(&messageData->buttonTexts, sNo);
    BSTArray_AppendStringSlot(&messageData->buttonTexts, sYes);
    messageData->unk38 = 0x19;

    ObjB* objB = new ObjB(mod);
    ObjB* unk40 = (ObjB*)messageData->objB;
    if (objB != unk40) {
        if (objB)
            _InterlockedIncrement((volatile long*)&objB->rc);
        messageData->objB = objB;
        if (unk40 && _InterlockedExchangeAdd((volatile long*)&unk40->rc, -1) == 1)
            ((void (*)(void*, int))(*(void***)unk40)[0])(unk40, 1);
    }
    messageData->unk48 = 0xA;
    return MessageBoxMenu_QueueMessage((long long)messageData);
}
