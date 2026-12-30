// name: CreationsMenu::OnDownloadsFinished  // src: GUESS (confidence: medium) (branches on success/failure flags, queues MessageBoxMenu messages, then clears the downloaded-record)
// sub_140607700: creations download completion/failure handler and message box dispatch
#include "polymorphic_object.h"
#include "types/Struct_140352f10.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include <stddef.h>
#include <intrin.h>
#include <new>
#include "skd_ints.h"
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names

// Opaque_140607700_v10: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140607700_v10;

namespace {
// Struct_140607700_msgBox: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140607700_msgBox {
    unsigned char _pad_0[0x10];
    void* bodyText;                        // 10  src: GUESS (medium)
    unsigned short lenShort;               // 18  src: GUESS (low)
    unsigned short bufCapacity;               // 1A  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    long long buttonTexts;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    unsigned int messageType;  // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    void* callback;                        // 40  src: GUESS (medium)
    unsigned int priority;                 // 48  src: GUESS (low)
    unsigned char _pad_4C[0x4];
};
static_assert(sizeof(Struct_140607700_msgBox) == 0x50, "Struct_140607700_msgBox layout");
}

namespace {
struct BSStr {
    char* data;
    unsigned short len;
    unsigned short cap;
    unsigned int pad;
};
struct Rec {
    char data[0x28];
};
struct IAllocatorFunctor {
    void* vtbl;
    void* alloc;
};
}

extern "C" int crt_memmove_s_0c1d0(void* dest, size_t destSize, const void* src, size_t count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, size_t dstSize, const void* src, size_t count);  // 14010c240
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArray_AppendStringSlot(long long* arr, void* src);  // 1401447d0
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" void** MessageBoxData_ctor_821b0(void** self) noexcept;  // 1405821b0
extern "C" void* noCreationsDownloadedCallback_delete(void* self, char flags);  // 140607290
extern "C" unsigned char MessageBoxMenu_Create_62940(const char** self, char** p2, bool p3, unsigned int messageType, int p5, char* p6);  // 140962940
extern "C" unsigned char MessageBoxMenu_QueueMessage(long long self);  // 140962a90
extern "C" long long sub_140a68c80(char* self, const Rec* a2);
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" char* BSTArrayHeapAllocator_ctor(char* a);  // 140ce0cb0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor();  // 140ce0f30
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
extern "C" Struct_140352f10* SendUIMessage_6eb60(char* a1, int msgType, char payloadFlag);  // 14116eb60
extern "C" void BSPlatform_ContentId_dtor(char* self);  // 14125ad10

extern "C" char vtbl_1417e1408[];
extern "C" char vtbl_1417e16e8[];
extern "C" char str_1418eee18[];
extern "C" char vtbl_1419050b0[];
extern "C" char vtbl_1419050c8[];
extern "C" char str_1419050d8[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_141b580c4[];
extern "C" char str_141b58564[];
extern "C" const char* DAT_1420abc90;
extern "C" const char* DAT_1420abca8;
extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" char* DAT_1421a36f8;
extern "C" const char* DAT_1432207b8;
extern "C" const char* DAT_1432207c8;
extern "C" char* DAT_1432207e8;
extern "C" unsigned int DAT_1432207f8;
extern "C" char** DAT_143220800;
extern "C" unsigned int DAT_143220808;
extern "C" unsigned int DAT_143220810;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
__forceinline void* mm_alloc(unsigned long long sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

__forceinline void mm_free(void* p) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(p, false);
}

struct MsgBoxData {
    char pad[0x50];
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline MsgBoxData() {
        MessageBoxData_ctor_821b0((void**)this);
    }
};

struct AllDownloadedCb {
    void* vtbl;
    volatile long rc;
    int pad;
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline AllDownloadedCb() : vtbl(vtbl_1419050b0), rc(0) {}
};

struct NoDownloadedCb {
    void* vtbl;
    volatile long rc;
    int pad;
    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline NoDownloadedCb() : vtbl(vtbl_1419050c8), rc(0) {}
};

struct ArrayBaseGuard {
    unsigned int size;
    unsigned int pad;
    __forceinline ArrayBaseGuard() { BSTArrayBase_ctor((char*)this); }
    __forceinline ~ArrayBaseGuard() { BSTArrayBase_dtor_e0ca0(); }
};

struct ArrayAllocGuard {
    void* data;
    unsigned int cap;
    unsigned int pad;
    __forceinline ArrayAllocGuard() { BSTArrayHeapAllocator_ctor((char*)this); }
    __forceinline ~ArrayAllocGuard() { BSTArrayHeapAllocator_dtor(); }
};

struct StrListArray : ArrayAllocGuard, ArrayBaseGuard {
    __forceinline ~StrListArray() {
        void** p = (void**)this->data;
        if (p) {
            unsigned int n = this->size;
            if (n) {
                uint64_t cnt = n;
                do {
                    FreeBlockAndNull(p);
                    p += 2;
                    --cnt;
                } while (cnt);
            }
            BSTArrayHeapAllocator_Deallocate(&this->data);
            this->size = 0;
        }
    }
};

struct TempBSString {
    char* data;
    unsigned int len_cap;
    unsigned int pad;
    __forceinline TempBSString() : data(nullptr), len_cap(0) {}
    __forceinline ~TempBSString() {
        if (data) {
            mm_free(data);
            data = nullptr;
        }
    }
};

struct SmartPtr {
    NoDownloadedCb* p;
    __forceinline SmartPtr(NoDownloadedCb* ptr) : p(ptr) {
        if (p)
            _InterlockedIncrement(&p->rc);
    }
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->rc, -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Struct_140352f10* sub_140607700(bool hasDownloads /* src: GUESS (medium) */, bool askConfirm /* src: GUESS (medium) */) {
    if (hasDownloads) {
        if (!askConfirm) {
            Struct_140607700_msgBox* msgBox = (Struct_140607700_msgBox*)(new MsgBoxData());  // src: GUESS (medium)
            unsigned int maxLen = 0x17;
            char* oldBuf = (char*)msgBox->bodyText;
            unsigned short bufCap = msgBox->bufCapacity;
            char* bufPtr = oldBuf;
            char* bufAfter = oldBuf;
            unsigned int copyLen = 0x18;
            if (copyLen > bufCap) {
                Opaque_140607700_v10* newBuf = (Opaque_140607700_v10*)mm_alloc(copyLen);
                msgBox->bodyText = newBuf;
                unsigned int new_cap = newBuf ? copyLen : 0;
                bufCap = new_cap;
                msgBox->bufCapacity = bufCap;
                if (new_cap < copyLen)
                    copyLen = new_cap;
                bufPtr = (char*)msgBox->bodyText;
                bufAfter = bufPtr;
                if (copyLen <= maxLen)
                    maxLen = copyLen - 1;
            }
            if (bufPtr) {
                if (bufCap < 1) {
                    msgBox->lenShort = 0;
                } else {
                    const char* src = str_CreationsAllDownloaded;
                    if (bufPtr > src && bufPtr <= src + maxLen) {
                        crt_memmove_s_0c1d0(bufPtr, bufCap, src, maxLen);
                    } else if (bufPtr != src) {
                        crt_memcpy_s_0c240(bufPtr, bufCap, src, maxLen);
                    }
                    (((char*)msgBox->bodyText))[maxLen] = 0;
                    unsigned short lenShort = 0xFFFF;
                    if (maxLen <= 0xFFFF)
                        lenShort = maxLen;
                    msgBox->lenShort = lenShort;
                    bufAfter = (char*)msgBox->bodyText;
                }
                if (oldBuf != bufAfter && oldBuf) {
                    mm_free(oldBuf);
                }
            }
            msgBox->messageType = 0x19;
            BSTArray_AppendStringSlot(&msgBox->buttonTexts, str_CONTINUE);
            AllDownloadedCb* allCb = new AllDownloadedCb();  // src: GUESS (medium)
            AllDownloadedCb* prevCb = (AllDownloadedCb*)msgBox->callback;  // src: GUESS (medium)
            if (allCb != prevCb) {
                if (allCb)
                    _InterlockedIncrement(&allCb->rc);
                msgBox->callback = allCb;
                if (prevCb && _InterlockedExchangeAdd(&prevCb->rc, -1) == 1) {
                    ((PolymorphicObject*)prevCb)->DeletingDtor(1);
                }
            }
            msgBox->priority = 0xA;
            MessageBoxMenu_QueueMessage((long long)msgBox);
        } else {
            StrListArray arr;
            {
                const char* yesText = sYes;
                IAllocatorFunctor yesFunctor;
                yesFunctor.vtbl = vtbl_1417e16e8;
                yesFunctor.alloc = &arr.data;
                unsigned int idx1 = BSTArrayBase_AddUninitialized(&arr.size, &yesFunctor, arr.cap, 0x10);
                yesFunctor.vtbl = vtbl_1417e1408;
                if (idx1 != 0xFFFFFFFF) {
                    BSStr* elem = (BSStr*)((char*)arr.data + ((uint64_t)idx1 << 4));
                    elem->data = nullptr;
                    *(unsigned int*)&elem->len = 0;
                    BSString_Set_0d710(elem, yesText, 0);
                }
            }
            {
                const char* noText = sNo;
                IAllocatorFunctor noFunctor;
                noFunctor.vtbl = vtbl_1417e16e8;
                noFunctor.alloc = &arr.data;
                unsigned int idx2 = BSTArrayBase_AddUninitialized(&arr.size, &noFunctor, arr.cap, 0x10);
                noFunctor.vtbl = vtbl_1417e1408;
                if (idx2 != 0xFFFFFFFF) {
                    BSStr* elem = (BSStr*)((char*)arr.data + ((uint64_t)idx2 << 4));
                    elem->data = nullptr;
                    *(unsigned int*)&elem->len = 0;
                    BSString_Set_0d710(elem, noText, 0);
                }
            }
            TempBSString msg;
            const char* defStr = str_Empty_19;
            const char* hdr = defStr;
            if (g_ReleaseStaticCachedPointer_data)
                hdr = g_ReleaseStaticCachedPointer_data;
            BSString_Append_497e0(&msg, hdr);
            BSString_Append_497e0(&msg, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t);
            unsigned int i = 0;
            if (g_CreationClubUpdate_Shutdown_BSTArrayBase > 0) {
                do {
                    const char* name = (const char*)sub_140a68c80(g_Main_Init_ptr, (const Rec*)(g_CreationClubUpdate_Shutdown_BSTArrayHeapAllocator + 0x28ULL * i));
                    if (name) {
                        BSString_Append_497e0(&msg, Table_Scaleform_Render_Text_StyledText_ParseHtmlImpl_wchar_t);
                        BSString_Append_497e0(&msg, name);
                        IAllocatorFunctor nameFunctor;
                        nameFunctor.vtbl = vtbl_1417e16e8;
                        nameFunctor.alloc = &g_ShutdownGlobalPointerArray_BSTArrayHeapAllocator;
                        unsigned int idx3 = BSTArrayBase_AddUninitialized(&g_ShutdownGlobalPointerArray_BSTArrayBase, &nameFunctor, g_CreationsMenu_OnDownloadsFinished_int, 8);
                        nameFunctor.vtbl = vtbl_1417e1408;
                        if (idx3 != 0xFFFFFFFF) {
                            BSFixedString_ctor_b0f90(g_ShutdownGlobalPointerArray_BSTArrayHeapAllocator + idx3, name);
                        }
                    }
                    ++i;
                } while (i < g_CreationClubUpdate_Shutdown_BSTArrayBase);
            }
            BSString_Append_497e0(&msg, Table_BGSSaveLoadManager_LoadGame);
            if (g_ReleaseStaticBuffer_92cd0_data)
                defStr = g_ReleaseStaticBuffer_92cd0_data;
            BSString_Append_497e0(&msg, defStr);
            {
                NoDownloadedCb* raw = new NoDownloadedCb();
                if (raw)
                    _InterlockedIncrement(&raw->rc);
                SmartPtr sp(raw);
                if (raw && _InterlockedExchangeAdd(&raw->rc, -1) == 1) {
                    ((PolymorphicObject*)raw)->DeletingDtor(1);
                }
                MessageBoxMenu_Create_62940((const char**)&msg, (char**)&sp, true, 0x19, 0xA, (char*)&arr.data);
            }
        }
    }
    char* recs = g_CreationClubUpdate_Shutdown_BSTArrayHeapAllocator;
    if (recs) {
        unsigned int count = g_CreationClubUpdate_Shutdown_BSTArrayBase;
        if (count) {
            u64 rem = count;
            do {
                BSPlatform_ContentId_dtor(recs);
                recs += 0x28;
                --rem;
            } while (rem);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&g_CreationClubUpdate_Shutdown_BSTArrayHeapAllocator);
        g_CreationClubUpdate_Shutdown_BSTArrayBase = 0;
    }
    return SendUIMessage_6eb60((char*)&g_pInterfaceStrings->mainMenu, 1, 0);
}
