// BGSSaveLoadManager__Thread: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSaveLoadManager__Thread.h
#include "types/bgs__saveload__Request.h"
#include "polymorphic_object.h"
#include "types/BSTMessageQueue.h"
#include "types/BSTCommonStaticMessageQueue.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "types/BGSSaveLoadManager__Thread.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSWin32SaveDataSystemUtility.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names
#include "types/BGSSaveLoadManager.h"

namespace {
// Struct_14062a300_g_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062a300_g_2 {
    unsigned char _pad_0[0x18];
    unsigned char eventSource[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14062a300_g_2) == 0x20, "Struct_14062a300_g_2 layout");
}

namespace {
// Struct_14062a030_requestObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062a030_requestObj {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062a030_requestObj) == 0xC, "Struct_14062a030_requestObj layout");
}

namespace {
// Struct_14062a300_g: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14062a300_g {
    unsigned char _pad_0[0x7C];
    unsigned int mapCapacity;                 // 7C  src: GUESS (low)
    unsigned int mapFreeCount;                 // 80  src: GUESS (low)
};
static_assert(sizeof(Struct_14062a300_g) == 0x84, "Struct_14062a300_g layout");
}

namespace {
// Struct_14062a030_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14062a030_request {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_14062a030_request) == 0x10, "Struct_14062a030_request layout");
}

// Opaque_14062a160_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062a160_context;

// Opaque_14062a300_g_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14062a300_g_ptr;

namespace {
// Struct_14062a300_msg: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14062a300_msg {
    unsigned char _pad_0[0xC];
    unsigned int type;  // 0C  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* fileEntry;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x100];
    void* fileName;  // 120  src: GUESS (medium)
    unsigned char _pad_128[0x8];
    unsigned char saveDataRequest[0x18];         // 130  src: GUESS (medium)
    void* saveEntry;                       // 148  src: GUESS (medium)
};
static_assert(sizeof(Struct_14062a300_msg) == 0x150, "Struct_14062a300_msg layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char str_14190ad78[];
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" long long BGSSaveLoadFileEntry_LoadGame(void* self);  // 140614660
extern "C" void BGSSaveLoadManager_VerifySaveHeaderAndLoad(void* saveStream, void* loadBuffer);  // 14061f310
extern "C" __int64 BGSSaveLoadManager_WriteSaveFile(char* self, int* a2);  // 1406236e0
extern "C" long long BGSSaveLoadManager_ClearSaveEntries(char* self, char* entries);  // 140623930
extern "C" long long sub_14062ac20(void* a1, void** outTable);
extern "C" int BSTEventSource_BGSSaveLoadManagerEvent_Notify(char* self, void* a2);  // 14062f290
extern "C" char* BGSLoadGameBuffer_ctor(char* a);  // 140637820
extern "C" void BGSLoadGameBuffer_dtor(void** self);  // 140637850
extern "C" void BGSSaveGameBuffer_CompressAndWriteBlock(void* a1);  // 14159b530
extern "C" char* DAT_143223e60;
extern "C" const char* DAT_141b51d18;
extern "C" char DAT_141b58020[];
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct Temp38 {
    void* pad0;
    void* ptr40;
    void* pad48;
    unsigned int val50;
    unsigned int pad54;
    void* tail;  // ctor sub_140637820 writes +0x20..0x28 (retail object 0x28)

    __forceinline Temp38() {
        BGSLoadGameBuffer_ctor((char*)this);
    }
    __forceinline ~Temp38() {
        BGSLoadGameBuffer_dtor(&pad0);
    }
};
static_assert(sizeof(Temp38) == 0x28, "retail size");

}
extern "C" char DAT_14190ac58[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_14062a030  name: BGSSaveLoadManager::Thread::ThreadProc  // src: GUESS (confidence: medium) (worker loop waits on event, drains queue, releases refs)
// SaveLoadManager worker: waits on handle, enumerates entries via vtable, releases refs.
uint32_t BGSSaveLoadManager__Thread::ThreadProc() {
    SKD_FN(14062a030);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, str_ScrapHeapSaveLoadManager);
    while (this->isRunnning) {
        WaitForSingleObjectEx(this->haveTask.event, 0xFFFFFFFF, 0);
        this->isBusy = true;
        Struct_14062a030_request* request = 0;  // src: GUESS (medium)
        unsigned int handledMask = 0;  // src: GUESS (low)
        // queue at 0x60: first field is the vtable pointer, slot 4 is the "pop" call
        while (((BSTCommonStaticMessageQueue*)this->asyncSaveLoadOperationQueue)->TryPop(&request)) {  // src: GUESS (confidence: medium) (read off the code: vcall BSTCommonStaticMessageQueue)
            if ((int)this->pad54 != 1) {
                unsigned int flags = request->flags;  // src: GUESS (low)
                if ((flags & 0xFFFFFF & handledMask) == 0) {
                    this->ProcessMessage((char**)&request);
                    unsigned int nextMask = handledMask | (flags & 0xFFFFFF);  // src: GUESS (low)
                    if ((flags & 0x10000000) == 0)
                        nextMask = handledMask;
                    handledMask = nextMask;
                }
            }
        }
        this->isBusy = false;
        Struct_14062a030_requestObj* requestObj = (Struct_14062a030_requestObj*)request;  // src: GUESS (medium)
        if (request && _InterlockedExchangeAdd((volatile long*)&requestObj->refCount, -1) == 1)
            ((void (*)(void*, int))(*(const bgs__saveload__Request_vtbl**)requestObj)->__vecDelDtor)(requestObj, 1);
    }
    return 0;
}

// sub_14062a160  name: BGSSaveLoadManager::Thread::RequestTask  // src: GUESS (confidence: medium) (pushes a request to the thread's async queue and signals haveTask; FO4 BGSSaveLoadThread::RequestTask)
// Spin/wait on an owner-thread check via vtable poll, then sleep-backoff, signal event at self+0x58.
void BGSSaveLoadManager__Thread::RequestTask(Opaque_14062a160_context* context /* src: GUESS (low) */) {
    SKD_FN(14062a160);
    if (this->pad54 != 1) {
        DWORD threadId = GetCurrentThreadId();  // src: GUESS (high)
        unsigned int spinCount = 0;  // src: GUESS (medium)
        if (!((BSTMessageQueue*)this->asyncSaveLoadOperationQueue)->Push(context)) {
            while (threadId != this->threadID) {
                DWORD sleepMs;  // src: GUESS (medium)
                // Spin a fixed budget (0x2710 tries) with 0ms yields, then back off to 1ms sleeps.
                if (spinCount >= 0x2710) {
                    sleepMs = 1;
                } else {
                    ++spinCount;
                    sleepMs = 0;
                }
                Sleep(sleepMs);
                if (((BSTMessageQueue*)this->asyncSaveLoadOperationQueue)->Push(context))
                    goto LABEL_10;
            }
            this->ProcessMessage((char**)context);
        }
    LABEL_10:
        SetEvent(*(HANDLE*)(&this->haveTask));
    }
}

// sub_14062a300  name: BGSSaveLoadManager::Thread::ProcessMessage  // src: GUESS (confidence: medium) (switch on message type from ThreadProc, dispatches save-sink and Win32 save-utility calls)
// Reconstructed sub_14062a300 (SkyrimSE.exe 1.7.104.0)
void BGSSaveLoadManager__Thread::ProcessMessage(char** msgRef /* src: GUESS (medium) */) {
    SKD_FN(14062a300);
    (void)((void*)this);
    TagScope tag(0x5B);

    Struct_14062a300_msg* msg = (Struct_14062a300_msg*)*msgRef;  // src: GUESS (medium)
    unsigned int type = msg->type;  // src: GUESS (medium)

    switch (type) {
    case 0x10008000: {
        char* g = pSaveLoadManager;  // src: GUESS (medium)
        BGSSaveLoadManager_ClearSaveEntries(g, (char*)&((BGSSaveLoadManager*)g)->saveGameList.data);
        break;
    }
    case 0x40000001: {
        void* obj = msg->saveEntry;  // src: GUESS (low)
        {
            Temp38 tmp;
            BGSSaveLoadManager_VerifySaveHeaderAndLoad(obj, &tmp);
            BGSSaveGameBuffer_CompressAndWriteBlock(obj);
            BSWin32SaveDataSystemUtility* mgr = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
            ((void (*)(void*, void**, char*, void*, unsigned int))(*(BSWin32SaveDataSystemUtility_vtbl**)(mgr))->Unk_0D)(
                mgr, &obj, (char*)&msg->saveDataRequest, tmp.ptr40, tmp.val50);
        }
        if (obj) {
            ((PolymorphicObject*)obj)->DeletingDtor(1);
        }
        break;
    }
    case 0x40000004: {
        char dest[0x104];  // src: GUESS (medium)
        memset(dest, 0, 0x104);
        BSWin32SaveDataSystemUtility* mgr1 = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
        const char* str = (const char*)msg->fileName;  // src: GUESS (low)
        if (!str) {
            str = str_Empty_19;
        }
        ((void (*)(void*, const char*, char*, unsigned int, bool))(*(BSWin32SaveDataSystemUtility_vtbl**)(mgr1))->PrepareFileSavePath)(
            mgr1, str, dest, 0, false);
        BSWin32SaveDataSystemUtility* mgr2 = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
        mgr2->Unk_0F(dest, &msg->saveDataRequest);
        break;
    }
    case 0x50000008: {
        Struct_14062a300_g* g = (Struct_14062a300_g*)pSaveLoadManager;  // src: GUESS (medium)
        uint16_t flag1 = 4;  // src: GUESS (low)
        BSTEventSource_BGSSaveLoadManagerEvent_Notify((char*)((Struct_14062a300_g_2*)g)->eventSource, &flag1);
        if (g->mapCapacity == g->mapFreeCount) {
            char dest[0x104];  // src: GUESS (medium)
            memset(dest, 0, 0x104);
            BSWin32SaveDataSystemUtility* mgr = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
            mgr->CreateSaveDirectory(dest, 0);
            strcat_s(dest, 0x104, "*");
            strcat_s(dest, 0x104, Pointer_Ess);
            Opaque_14062a300_g_ptr* g_ptr = (Opaque_14062a300_g_ptr*)g;  // src: GUESS (low)
            sub_14062ac20(dest, (void**)&g_ptr);
        }
        uint16_t flag2 = 0x104;  // src: GUESS (low)
        BSTEventSource_BGSSaveLoadManagerEvent_Notify((char*)((Struct_14062a300_g_2*)g)->eventSource, &flag2);
        break;
    }
    case 0x50000020: {
        BGSSaveLoadManager_WriteSaveFile(pSaveLoadManager, (int*)&msg->fileEntry);
        break;
    }
    case 0x50001000: {
        BGSSaveLoadFileEntry_LoadGame(msg->fileEntry);
        break;
    }
    default:
        break;
    }
}

// sub_14062e290  name: BGSSaveLoadManager::Thread::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of BSThread; 4 of 4 other sourced functions in this slot have the name)
BGSSaveLoadManager__Thread* BGSSaveLoadManager__Thread::Destruct_14062e290(unsigned int freeSelf /* src: GUESS (medium) */) {
    SKD_FN(14062e290);
    // vptr slot written at +0x60 (inside asyncSaveLoadOperationQueue), handle read from +0x58 (haveTask)
    *(void**)&this->asyncSaveLoadOperationQueue = BSTMessageQueue_saveload_Request_BSTSmartPointerIntrusiveRefCount_vftable;
    CloseHandle(this->haveTask.event);
    this->Destruct_140ce3fe0();
    if ((freeSelf & 1) != 0)
        operator_delete_sized(this, 0xC0);
    return this;
}
