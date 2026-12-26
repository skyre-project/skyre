// BSSystemMonitor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSystemMonitor.h
#include "types/BSSystemMonitor.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include <string.h>
#include "bs_spin_lock.h"
#include "tls_block.h"
#include "types/BSResourceEntry.h"
#include "types/NiTexture.h"
#include "types/BSSocketServer.h"
#include "types/BSThread.h"
#include <new>
#include "global_names.h"  // global names
#include "types/_nested.h"
namespace {
// Struct_141594350_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141594350_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x58];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x28];          // 70  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141594350_self) == 0xA0, "Struct_141594350_self layout");
}
extern "C" void BSThread_Close(void* p);  // 140ce4190
extern "C" long long BSSocket_Disconnect(void* p);  // 1415b9790
namespace {
}
// Opaque_1415943b0_guard1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1415943b0_guard1;
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
// 140199fa0
namespace {
struct Req1 {
    int a;
    int b;
    int c;
    int d;
    int e;
};
struct Req2 {
    int a;
    unsigned b;
    int c;
    int pad;
    long long d;
    size_t e;
};

// Recursive spin-lock release: drops one level, or clears the owner when the count hits zero.
__forceinline void ReleaseGuard(char* recursiveLock /* src: GUESS (medium) */) {
    if (recursiveLock) {
        _mm_lfence();
        if (*(DWORD*)recursiveLock == GetCurrentThreadId()) {
            if (*(long*)(recursiveLock + 4) == 1) {
                *(long*)recursiveLock = 0;
                _mm_mfence();
                _InterlockedCompareExchange((volatile long*)(recursiveLock + 4), 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)(recursiveLock + 4));
            }
        }
    }
}
}
namespace {
// Struct_1415945b0_lockGuard: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415945b0_lockGuard {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
};
static_assert(sizeof(Struct_1415945b0_lockGuard) == 0x8, "Struct_1415945b0_lockGuard layout");
}
namespace {
// Struct_1415945b0_request: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415945b0_request {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_1415945b0_request) == 0x8, "Struct_1415945b0_request layout");
}
namespace {
}
namespace {
// Struct_141594640_queue_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141594640_queue_2 {
    unsigned char _pad_0[0x880F0];
    unsigned char unk880F0[0x4000];     // 880F0  src: SHAPE (embedded object: address only)
    unsigned int unk8C0F0;              // 8C0F0
    unsigned char _pad_8C0F4[0x4];
    unsigned int unk8C0F8;  // 8C0F8
    unsigned char _pad_8C0FC[0x4];
    unsigned char unk8C100[0x4010];     // 8C100  src: SHAPE (embedded object: address only)
    unsigned char unk90110[0x8];        // 90110  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141594640_queue_2) == 0x90118, "Struct_141594640_queue_2 layout");
}
namespace {
}
// Opaque_141594640_data0: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141594640_data0;
// Opaque_141594640_data1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141594640_data1;
namespace {
// Struct_141594640_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141594640_entry {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x200];         // 08
    void* unk208;                       // 208
    void* unk210;                       // 210
    int unk218;                         // 218
    int unk21C;                         // 21C
};
static_assert(sizeof(Struct_141594640_entry) == 0x220, "Struct_141594640_entry layout");
}
extern "C" void* BSTLocklessQueue_PtrMultiProdCons_Next(void*);  // 141596970
extern "C" void BSTLocklessQueue_PtrMultiProdCons_Add(void*, void*);  // 141596860
extern "C" unsigned int DAT_1420da548;
namespace {
// Struct_1415947b0_autoLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415947b0_autoLock {
    int unk00;                          // 00
    int unk04;                          // 04
};
static_assert(sizeof(Struct_1415947b0_autoLock) == 0x8, "Struct_1415947b0_autoLock layout");
}
namespace {
}
extern "C" long long BSPrecisionTimer_GetTimer();  // 140ce43d0
extern "C" char DAT_143699270[];
namespace {
// Struct_1415948a0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415948a0_entry {
    long long unk00;  // 00
    unsigned char _pad_8[0x8];
    float unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1415948a0_entry) == 0x18, "Struct_1415948a0_entry layout");
}
extern "C" long long BSTEventSource_BSSysMonFrameCaptured_Notify(void* p, float* v);  // 141596a30
extern "C" char DAT_143699210[];
extern "C" float DAT_1420ccad8;
struct BSThread;
namespace {
}
extern "C" bool BSThread_Initialize(BSThread* self, int stackSize);  // 140ce40a0
extern "C" void BSThread_SetPriority(void*, int);  // 140ce4260
extern "C" void* DAT_1436991f8;
extern "C" void* DAT_143699200;
namespace {
// Struct_141594a90_base_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141594a90_base_3 {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x80];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141594a90_base_3) == 0xA0, "Struct_141594a90_base_3 layout");
}
namespace {
// Struct_141594a90_base_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141594a90_base_2 {
    unsigned char _pad_0[0x8];
    unsigned char clientMemOpMessageEvent[0x8];  // 08  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSSystemMonitor::ClientMemOpMessageEvent)
};
static_assert(sizeof(Struct_141594a90_base_2) == 0x10, "Struct_141594a90_base_2 layout");
}
namespace {
// Struct_141594a90_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141594a90_base {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_141594a90_base) == 0x10, "Struct_141594a90_base layout");
}
namespace {
// Struct_141594ad0_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141594ad0_cursor {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_141594ad0_cursor) == 0x8, "Struct_141594ad0_cursor layout");
}
// sub_141594ad0: loop over (u32 size at +4) records while remaining >= 12, calling sub_141594b50; returns bytes consumed
// Opaque_141594ad0_context: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141594ad0_context;
extern "C" void BSSystemMonitor_ProcessClientMessage(void* a1, char* a2);  // 141594b50
extern "C" __declspec(dllimport) int strcpy_s(char* destination, size_t size, const char* source);
extern "C" __declspec(dllimport) int strncpy_s(char* destination, size_t size, const char* source, size_t count);
extern "C" void sub_14019d710(char* trash, BSResourceEntry* entry, unsigned int age);
extern "C" unsigned int _tls_index;
extern "C" CRITICAL_SECTION DAT_14331d900;
extern "C" NiTexture* DAT_14331d880;
extern "C" BSResourceEntry DAT_142077698;
// marks a deleted row of the table of models
namespace {
// The messages of the monitor, by their type number.  src: GUESS (high) (what each case does)
enum MessageType : unsigned int {
    kMessage_Hello = 0x06,
    kMessage_HelloReply = 0x13,
    kMessage_Pause = 0x1E,
    kMessage_GetTextures = 0x20,
    kMessage_TexturesBegin = 0x21,
    kMessage_TexturesEnd = 0x22,
    kMessage_GetModels = 0x24,
    kMessage_ModelsBegin = 0x25,
    kMessage_ModelsEnd = 0x26,
    kMessage_RunCallback = 0x28,
    kMessage_SetFlag = 0x2B,
    kMessage_Crash = 0x2D,
};

// src: GUESS (high) (sub_141594ad0 walks the stream by the size; the value 1 in front looks like a version)
struct Message {
    unsigned int version;               // 00
    unsigned int size;                  // 04
    MessageType type;                   // 08
};
static_assert(sizeof(Message) == 0xC, "Message layout");

struct FlagMessage : Message {
    bool flag;  // 0C
};

// src: GUESS (high) (filled from the texture's virtual functions of these names)
struct TextureInfo {
    char name[0x100];                   // 000
    char format[8];                     // 100
    clib::BSResource__ID resource;      // 108  always 0
    unsigned long long unk118;          // 118
    unsigned long long unk120;          // 120
    unsigned int height;                // 128
    unsigned int width;                 // 12C
    unsigned int arraySize;             // 130
    unsigned int mipLevels;             // 134
    unsigned short unk138;              // 138  always 0
    unsigned long long refCount;        // 140
};
static_assert(sizeof(TextureInfo) == 0x148, "TextureInfo layout");

const unsigned int kEntriesPerMessage = 64;  // src: GUESS (high)

struct TextureList : Message {
    unsigned int count;  // 0C
    TextureInfo entries[kEntriesPerMessage];
};
static_assert(sizeof(TextureList) == 0x5210, "TextureList layout");

// src: SHAPE (filled by sub_1415965c0)
struct ModelList : Message {
    unsigned int count;  // 0C
    unsigned char entries[kEntriesPerMessage][0x130];
};
static_assert(sizeof(ModelList) == 0x4C10, "ModelList layout");

// the outgoing side of the monitor's connection
struct Connection {
    struct VTable {
        void (*Send)(Connection* self, char* result, const Message* message, unsigned int size);
    };
    const VTable* vtbl;
};

// src: SHAPE
struct Struct_141594b50_monitor {
    unsigned char _pad_00[0x8];
    HANDLE wakeEvent;                   // 08     src: GUESS (high)
    HANDLE resumeEvent;                 // 10     src: GUESS (high)
    unsigned char _pad_18[0x58];
    Connection connection;  // 70     src: GUESS (high)
    unsigned char _pad_78[0x10];
    clib::BSSpinLock sendLock;  // 88     src: GUESS (high)
    unsigned char _pad_90[0x8];
    unsigned char thread[0x90078];      // 98     src: GUESS (medium) (sub_140ce4260 sets the priority of a thread)
    bool isPaused;                      // 90110  src: GUESS (medium)
    bool unk90111;                      // 90111
    void (*callback)();                 // 90118  src: GUESS (high)
};
static_assert(sizeof(Struct_141594b50_monitor) == 0x90120, "Struct_141594b50_monitor layout");

// the table of loaded models  // src: SHAPE (the same object as Struct_140152970)
struct Struct_141594b50_models {
    unsigned char _pad_000[0x110];
    BSResourceEntry** rows;             // 110    src: GUESS (high)
    unsigned int rowCount;              // 118    src: GUESS (high)
    unsigned char _pad_11C[0x10];
    long readers;  // 12C    src: GUESS (high)
    unsigned char _pad_130[0xC8];
    char unused[0x30];                  // 1F8    src: GUESS (medium) (sub_14019d710 puts models here that nobody uses)
    unsigned int unk228;                // 228
};
static_assert(sizeof(Struct_141594b50_models) == 0x230, "Struct_141594b50_models layout");

// what sub_1415965c0 gets along with each model
struct ModelListWriter {
    Struct_141594b50_monitor* monitor;  // 00
    ModelList* list;                    // 08
};
}
extern "C" Struct_141594b50_models* DAT_14219dee8;
extern "C" DWORD BSSystemMonitor_SendClientMessage(Struct_141594b50_monitor* monitor, const Message* message);  // 1415945b0
extern "C" void* TextureList_ctor(TextureList* list);  // 141595e10
extern "C" void* sub_1415959c0(ModelList* list);
extern "C" int SendModelInfoFunctor_call(ModelListWriter* writer, BSResourceEntry* entry, BSResourceEntry** handle);  // 1415965c0
// 1415965c0: adds a model to the list; 1 = go on
namespace {
__forceinline void SendLocked(Struct_141594b50_monitor& monitor, const Message& message) {
    spinlock::ScopedUnlock guard;
    ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)((void**)&guard.lock, (volatile unsigned long*)&monitor.sendLock);
    char result;  // src: GUESS (low) (the connection writes an answer nobody reads)
    monitor.connection.vtbl->Send(&monitor.connection, &result, &message, message.size);
}

__forceinline void SendMarker(Struct_141594b50_monitor* monitor, MessageType type) {
    const Message message = {1, sizeof(Message), type};
    BSSystemMonitor_SendClientMessage(monitor, &message);
}

__forceinline void DescribeTexture(TextureInfo& info, NiTexture* texture) {
    const NiTexture_vtbl* const functions = *(const NiTexture_vtbl* const*)texture;
    if (texture->name.data) {
        strncpy_s(info.name, sizeof(info.name), texture->name.data, sizeof(info.name) - 1);
        info.name[sizeof(info.name) - 1] = 0;
    } else {
        info.name[0] = 0;
    }
    info.unk118 = ((unsigned int (*)(NiTexture*))functions->Unk_25)(texture);
    info.unk120 = ((unsigned int (*)(NiTexture*))functions->Unk_26)(texture);
    strncpy_s(info.format, sizeof(info.format), texture->GetTextureFormat(), sizeof(info.format) - 1);
    texture->GetTextureDimensionsAndMipInfo(&info.width, &info.height, &info.mipLevels, &info.arraySize);
    info.unk138 = 0;
    info.refCount = texture->_refCount;
    info.resource = {};
}

__forceinline void CopyTextureInfo(TextureInfo& to, const TextureInfo& from) {
    strcpy_s(to.name, sizeof(to.name), from.name);
    strcpy_s(to.format, sizeof(to.format), from.format);
    to.resource = from.resource;
    to.unk118 = from.unk118;
    to.unk120 = from.unk120;
    to.height = from.height;
    to.width = from.width;
    to.arraySize = from.arraySize;
    to.mipLevels = from.mipLevels;
    to.unk138 = from.unk138;
    to.refCount = from.refCount;
}

__forceinline void SendTextures(Struct_141594b50_monitor* monitor) {
    SendMarker(monitor, kMessage_TexturesBegin);

    TextureList list;
    TextureList_ctor(&list);
    TextureInfo info;
    memset(&info, 0, sizeof(info));
    EnterCriticalSection(&g_NiSourceTexture_ctor_data);
    for (NiTexture* texture = g_pNiTexture; texture; texture = texture->next) {
        DescribeTexture(info, texture);
        CopyTextureInfo(list.entries[list.count], info);
        if (++list.count == kEntriesPerMessage) {
            SendLocked(*monitor, list);
            list.count = 0;
        }
    }
    if (list.count)
        BSSystemMonitor_SendClientMessage(monitor, &list);
    LeaveCriticalSection(&g_NiSourceTexture_ctor_data);

    SendMarker(monitor, kMessage_TexturesEnd);
}

// The upper bits of a model's reference count hold the state of its loading.  src: GUESS (high) (sub_14019b540 releases the same way)
const unsigned int kStateMask = 0x70000000;
const unsigned int kState_Loaded = 0x30000000;
const unsigned int kState_Unused = 0x40000000;

__forceinline bool IsLoaded(const BSResourceEntry* entry) {
    const unsigned int state = entry->refCount & kStateMask;
    return state == kState_Loaded || state == kState_Unused;
}

// gives back one reference; the last one hands the model to the table's list of unused models
__forceinline void Release(BSResourceEntry* entry) {
    volatile long* const refCount = (volatile long*)&entry->refCount;
    Struct_141594b50_models* const table = BSResource_EntryDB_BSModelDB_D_pInstance;
    long expected = *refCount;  // src: GUESS (high)
    for (;;) {
        const bool isLast = expected == kState_Loaded + 1;
        const long wanted = isLast ? kState_Unused : expected - 1;  // src: GUESS (high)
        const long found = _InterlockedCompareExchange(refCount, wanted, expected);  // src: GUESS (high)
        if (found == expected) {
            if (isLast)
                sub_14019d710(table->unused, entry, table->unk228 + 1);
            return;
        }
        expected = found;
    }
}

// The table may be read by many threads at once; the top bit of its counter belongs to a writer.
__forceinline void LockForRead(Struct_141594b50_models* table) {
    volatile long* const readers = &table->readers;
    long expected = *readers;  // src: GUESS (high)
    for (;;) {
        expected &= 0x7FFFFFFF;
        const long found = _InterlockedCompareExchange(readers, expected + 1, expected);  // src: GUESS (high)
        if (found == expected)
            return;
        expected = found;
    }
}

__forceinline void UnlockForRead(Struct_141594b50_models* table) {
    _InterlockedDecrement(&table->readers);
    _mm_mfence();
}

__forceinline void SendModels(Struct_141594b50_monitor* monitor) {
    SendMarker(monitor, kMessage_ModelsBegin);

    ModelList list;
    sub_1415959c0(&list);
    ModelListWriter writer = {monitor, &list};
    Struct_141594b50_models* const table = BSResource_EntryDB_BSModelDB_D_pInstance;
    LockForRead(table);
    int goOn = 1;  // src: GUESS (high)
    for (unsigned int i = 0; i < table->rowCount && goOn == 1; ++i) {
        BSResourceEntry* const entry = table->rows[i];
        if (!entry || entry == &g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry || !IsLoaded(entry))
            continue;
        _InterlockedIncrement((volatile long*)&entry->refCount);
        BSResourceEntry* handle = entry;  // src: GUESS (high)
        goOn = SendModelInfoFunctor_call(&writer, entry, &handle);
        Release(entry);
    }
    UnlockForRead(table);
    if (list.count)
        BSSystemMonitor_SendClientMessage(monitor, &list);

    SendMarker(monitor, kMessage_ModelsEnd);
}

__forceinline void RunCallback(const Struct_141594b50_monitor& monitor) {
    ModuleTlsBlock* const threadBlock = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[_tls_index];
    const unsigned int outerTag = threadBlock->allocTag;  // src: GUESS (high)
    threadBlock->allocTag = 0x5C;
    if (monitor.callback)
        monitor.callback();
    threadBlock->allocTag = outerTag;
}
}
namespace {
// Struct_141595200_unk70: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141595200_unk70 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141595200_unk70) == 0x10, "Struct_141595200_unk70 layout");
}
namespace {
// Struct_141595200_readPtr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141595200_readPtr {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_141595200_readPtr) == 0x8, "Struct_141595200_readPtr layout");
}
// Opaque_141595200_tmp: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141595200_tmp;
namespace {
// Struct_141595200_self_unk70: a record only this function uses, as far as it is known; src: SHAPE (pointee of BSSystemMonitor::unk70; class not known)
struct Struct_141595200_self_unk70 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141595200_self_unk70) == 0x10, "Struct_141595200_self_unk70 layout");
}
namespace {
}
extern "C" unsigned long long* MemoryManager_AutoScrapBuffer_ctor(unsigned long long* out, unsigned long long size, unsigned long long align);  // 140cddf40
extern "C" void MemoryManager_AutoScrapBuffer_dtor(unsigned long long* pp);  // 140cddfd0
extern "C" char* sub_141597930(char* a);
extern "C" long long BSSocket_Close(void* p);  // 1415b97d0
extern "C" int BSSocketServer_Connect(void* a1, int a2);  // 1415b9930
extern "C" __declspec(dllimport) int* _errno(void);
extern "C" __declspec(dllimport) void _invalid_parameter_noinfo(void);
extern "C" unsigned char DAT_1436991f0;
extern "C" int DAT_14369a804;
namespace {

struct ScrapBuffer {
    unsigned long long ptr;
    __forceinline ScrapBuffer(unsigned long long size, unsigned long long align) {
        MemoryManager_AutoScrapBuffer_ctor(&ptr, size, align);
    }
    __forceinline ~ScrapBuffer() {
        MemoryManager_AutoScrapBuffer_dtor(&ptr);
    }
};

struct SpinLockGuard {
    void* lock;
    __forceinline SpinLockGuard(volatile unsigned long* l) {
        ((void** (*)(void** guard, volatile unsigned long* lock))BSAutoLock_BSSpinLock_ctor)(&lock, l);
    }
    __forceinline ~SpinLockGuard() {
        volatile long* p = (volatile long*)lock;
        if (p) {
            _mm_lfence();
            if (*(volatile DWORD*)p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

struct HandshakePacket {
    char header[4];
    unsigned int size;
    unsigned int type;  // +8: sub_141597930 stores 2 here (retail room 0x20)
};

__forceinline int inline_memcpy_s(void* dst, size_t dstSize, const void* src, size_t count) noexcept {
    if (!count)
        return 0;
    if (!dst) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return 0x16;
    }
    if (src && dstSize >= count) {
        memcpy(dst, src, count);
        return 0;
    }
    memset(dst, 0, dstSize);
    if (!src) {
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        return 0x16;
    }
    if (dstSize < count) {
        *_errno() = 0x22;
        _invalid_parameter_noinfo();
        return 0x22;
    }
    return 0x16;
}

}
namespace {
// Struct_1415954f0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415954f0_self_2 {
    unsigned char _pad_0[0x880F0];
    unsigned char unk880F0[0x4010];     // 880F0  src: SHAPE (embedded object: address only)
    int unk8C100;                       // 8C100
    unsigned char _pad_8C104[0x400C];
    unsigned char unk90110;  // 90110
    unsigned char _pad_90111[0x3];
};
static_assert(sizeof(Struct_1415954f0_self_2) == 0x90114, "Struct_1415954f0_self_2 layout");
}
namespace {
// Struct_1415954f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415954f0_self {
    unsigned char _pad_0[0x8];
    unsigned char clientMemOpMessageEvent[0x8];  // 08  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (BSSystemMonitor::ClientMemOpMessageEvent)
    unsigned char unk10[0x60];                   // 10  src: SHAPE (embedded object: address only)
    unsigned char unk70[0x18];                   // 70  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x58];                   // 88  src: SHAPE (embedded object: address only)
    unsigned char unkE0;                         // E0
};
static_assert(sizeof(Struct_1415954f0_self) == 0xE1, "Struct_1415954f0_self layout");
}
// 141596970
namespace {

struct ScrapBuf {
    unsigned long long ptr;
    __forceinline ScrapBuf(unsigned long long size, unsigned long long align) {
        ((unsigned long long* (*)(void* out, unsigned long long size, unsigned long long align))MemoryManager_AutoScrapBuffer_ctor)(&ptr, size, align);
    }
    __forceinline ~ScrapBuf() {
        ((void (*)(void* pp))MemoryManager_AutoScrapBuffer_dtor)(&ptr);
    }
};

struct LockGuard {
    void* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~LockGuard() {
        volatile long* p = (volatile long*)lock;
        if (p) {
            _mm_lfence();
            if (*p == (long)GetCurrentThreadId()) {
                if (p[1] == 1) {
                    *p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

struct Item {
    unsigned int f0;
    char pad[0x204];
    unsigned long long f208;
    unsigned long long f210;
    unsigned int f218;
    unsigned int f21c;
};

struct Batch {
    unsigned int f0;
    unsigned int byteSize;
    unsigned int type;                  // 08
    unsigned int count;                 // 0C
    Item items[256];                    // 10
};
static_assert(sizeof(Batch) == 0x22010, "Batch layout");

__forceinline void InitBatch(Batch* b) {
    b->byteSize = 0x22010;
    b->type = 0x1F;
    b->count = 0;
    b->f0 = 1;
    Item* it = b->items;
    for (unsigned long long i = 0x100; i != 0; --i, ++it) {
        it->f0 = 0;
        it->f208 = 0;
        it->f210 = 0;
        it->f218 = 0;
        it->f21c = 2;
    }
}

}
namespace {
// Struct_1415940b0_slotArray_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415940b0_slotArray_2 {
    unsigned char _pad_0[0x210];
    unsigned char unk210[0x10];         // 210  src: SHAPE (embedded object: address only)
    unsigned char unk220[0x87DE0];      // 220  src: SHAPE (embedded object: address only)
    unsigned char unk88000[0x4010];     // 88000  src: SHAPE (embedded object: address only)
    unsigned char unk8C010[0x8];        // 8C010  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415940b0_slotArray_2) == 0x8C018, "Struct_1415940b0_slotArray_2 layout");
}
namespace {
// Struct_1415940b0_slot: the part of an object this function uses, size is the step of its loop; src: SHAPE (a view, class not known)
struct Struct_1415940b0_slot {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x210];
};
static_assert(sizeof(Struct_1415940b0_slot) == 0x220, "Struct_1415940b0_slot layout");
}
namespace {
// Struct_1415940b0_slotArray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415940b0_slotArray {
    unsigned char _pad_0[0x8C000];
    unsigned int unk8C000;              // 8C000
    unsigned int unk8C004;              // 8C004
    unsigned int unk8C008;              // 8C008
    unsigned int unk8C00C;              // 8C00C
};
static_assert(sizeof(Struct_1415940b0_slotArray) == 0x8C010, "Struct_1415940b0_slotArray layout");
}
namespace {
// Struct_1415940b0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415940b0_self_2 {
    unsigned char _pad_0[0x90110];
    unsigned short unk90110;  // 90110
    unsigned char _pad_90112[0x6];
    unsigned long long unk90118;  // 90118
};
static_assert(sizeof(Struct_1415940b0_self_2) == 0x90120, "Struct_1415940b0_self_2 layout");
}
namespace {
// Struct_1415940b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415940b0_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (embedded object: address only)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
    void* unk18;                        // 18
    unsigned char _pad_20[0x48];
    void* unk68;                        // 68
    unsigned char unk70[0x18];          // 70  src: SHAPE (embedded object: address only)
    unsigned long long unk88;           // 88
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
    void* unk98;                        // 98
    unsigned char _pad_A0[0x48];
    void* unkE8;                        // E8
    unsigned char unkF0[0x8];           // F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1415940b0_self) == 0xF8, "Struct_1415940b0_self layout");
}
extern "C" BSThread* BSThread_ctor(void* p);  // 140ce3fa0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" BSSocketServer* BSSocketServer_ctor(char* a);  // 1415b9900
extern "C" void* vtbl_141b51730[];
extern "C" void* vtbl_141b51750[];
extern "C" void* DAT_143699208;
extern "C" void* DAT_1436992b8;
extern "C" void sub_141596560(void*) noexcept;
extern "C" void sub_14060eef0(void*) noexcept;
extern "C" void BSThread_dtor_96570(void*) noexcept;  // 141596570
extern "C" void BSFixedString_Release(void*) noexcept;  // 140eb1100
// 140eb1100
namespace {
struct Undo {
    void (*fn)(void*);
    char* p;
    __forceinline ~Undo() {
        if (p)
            fn(p);
    }
};

struct LockFreeQueue {
    void* buffer[0x800];
    volatile long unk4000;
    volatile long unk4004;
    volatile long head;
    volatile long tail;
};
}
namespace {
}
extern "C" void* crt_memset(void*, int, size_t);  // 1415a97f8
extern "C" void* BSSystemMonitor_ctor(BSSystemMonitor* self /* src: GUESS (high) */);  // 141596410
namespace {
// Struct_141596460_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141596460_base {
    unsigned char _pad_0[0x108];
    unsigned long long unk108;          // 108
    unsigned int unk110;                // 110
    unsigned char _pad_114[0x4];
    unsigned long long unk118;          // 118
    unsigned long long unk120;          // 120
    unsigned long long unk128;          // 128
    unsigned long long unk130;          // 130
    unsigned short unk138;              // 138
    unsigned char _pad_13A[0x6];
    unsigned long long unk140;  // 140
};
static_assert(sizeof(Struct_141596460_base) == 0x148, "Struct_141596460_base layout");
}
// sub_141594560: calls sub_140eb0f90 on a2 into a local, stores sub_140eb1250(this+0x90, result), then returns sub_140eb1100(&local).
// Opaque_141594560_initResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141594560_initResult;
namespace {
// Struct_141594560_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141594560_self {
    unsigned char _pad_0[0x90];
    unsigned char unk90[0x8];  // 90  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141594560_self) == 0x98, "Struct_141594560_self layout");
}
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);
extern "C" char* BSFixedString_MoveAssign(void* a, void* b);

// sub_141594350  name: BSSystemMonitor::Destroy  // src: FO4_PDB (BSSystemMonitor::Destroy, exact hash of the masked bytes, unique on both sides)
long long BSSystemMonitor::Destroy() {
    SKD_FN(141594350);
    Struct_141594350_self* self /* src: GUESS (low) */ = (Struct_141594350_self*)this;
    // Signal the event handle at +0x8 before tearing down the sub-objects at +0x98, +0x18 and +0x70.
    SetEvent(*(HANDLE*)&self->unk08);
    BSThread_Close(&self->unk98);
    BSThread_Close(&self->unk18);
    return BSSocket_Disconnect(&self->unk70);
}

// sub_1415943b0  name: BSSystemMonitor::SendScreenshot  // src: FO4_PDB (order: between 141594350 and 141594850; position, no other candidate close, 1 direct neighbour paired; FO4 size 442, here 425)
// sub_1415943b0: two vtable-dispatched requests bracketing a chunked memcpy-to-scratch loop, each under a recursive lock guard.
unsigned long BSSystemMonitor::SendScreenshot(int dimX /* src: GUESS (low) */, int dimY /* src: GUESS (low) */, char* srcPixels /* src: GUESS (medium) */) {
    SKD_FN(1415943b0);
    BSSystemMonitor* self /* src: GUESS (high) */ = this;
    void* guards2[3];  // src: GUESS (low)
    char scratch[0x1038];  // src: GUESS (low)
    Opaque_1415943b0_guard1* guard1;
    char resp1[8];  // src: GUESS (low)
    char resp2[8];  // src: GUESS (low)
    Req1 req1;  // src: GUESS (low)
    Req2 req2;  // src: GUESS (low)
    DWORD ret;  // src: GUESS (low)

    guards2[1] = (void*)(intptr_t)-2;
    char* reqObj = (char*)&self->socket;  // src: GUESS (medium)
    req1.a = 1;
    req1.b = 0x14;
    req1.c = 0x29;
    req1.d = dimX;
    req1.e = dimY;
    BSAutoLock_BSSpinLock_ctor(&guard1, &self->socketSendLock);
    ret = (*(DWORD(**)(void*, void*, void*, int))(*(char**)reqObj))(reqObj, resp1, &req1, req1.b);
    ReleaseGuard((char*)guard1);

    // Total byte count of the source buffer; copied out in scratch-sized chunks.
    unsigned total = 4 * dimY * dimX;  // src: GUESS (medium)
    size_t remain = total;  // src: GUESS (medium)
    long long offset = 0;  // src: GUESS (medium)
    for (; remain; ret = 0x1000) {
        size_t chunk = remain;  // src: GUESS (medium)
        if (chunk > 0x1000)
            chunk = 0x1000;
        req2.a = 1;
        req2.b = 0x1020;
        req2.c = 0x2A;
        req2.pad = 0;
        req2.d = offset;
        req2.e = chunk;
        crt_memcpy_s_0c240(scratch, 0x1000, srcPixels + offset, chunk);  // src: GUESS (low)
        BSAutoLock_BSSpinLock_ctor(&guards2[0], &self->socketSendLock);  // src: GUESS (low)
        ret = (*(DWORD(**)(void*, void*, void*, int))(*(char**)reqObj))(reqObj, resp2, &req2, req2.b);
        ReleaseGuard((char*)guards2[0]);
        offset += chunk;
        remain -= chunk;
    }
    return ret;  // src: GUESS (low)
}

// sub_1415945b0  name: BSSystemMonitor::SendClientMessage  // src: FO4_PDB (?SendClientMessage@BSSystemMonitor@@QEAAXAEBVBSSystemMonitorMessage@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 5.6)
// sub_1415945b0: vfunc dispatch under a recursive thread-owned lock (acquire at a1+0x88, release on owner match).
unsigned long BSSystemMonitor::SendClientMessage(void* request__p) {
    SKD_FN(1415945b0);
    BSSystemMonitor* self /* src: GUESS (medium) */ = this;
    Struct_1415945b0_request* request /* src: GUESS (low) */ = (Struct_1415945b0_request*)request__p;
    char outBuf;  // src: GUESS (low) - out buffer passed to the vfunc
    Struct_1415945b0_lockGuard* lockGuard;  // src: GUESS (medium) - BSAutoLock output, owner record at end
    BSAutoLock_BSSpinLock_ctor(&lockGuard, &self->socketSendLock);
    // vfunc at self+0x70 is called with the request's length field at +4
    DWORD result = (*(DWORD(**)(void*, void*, void*, DWORD))(self->socket))(
        &self->socket, &outBuf, request, request->unk04);
    Struct_1415945b0_lockGuard* lockOwner = lockGuard;  // src: GUESS (medium) - owner thread id at +0, recursion count at +4
    if (lockOwner) {
        _mm_lfence();
        result = ((DWORD(*)())GetCurrentThreadId)();
        if ((DWORD)lockOwner->unk00 == result) {
            if ((DWORD)lockOwner->unk04 == 1) {
                // last recursion level: clear owner and release the lock
                lockOwner->unk00 = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&lockOwner->unk04, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&lockOwner->unk04);
            }
        }
    }
    return result;
}

// sub_141594640  name: BSSystemMonitor::SendClientMemOpMessage  // src: FO4_PDB (?SendClientMemOpMessage@BSSystemMonitor@@QEAAXW4TYPE@MemOp@BSSystemMonitorMessageMemOps@@PEBX_KW4MEM_CONTEXT@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 11.1)
void BSSystemMonitor::SendClientMemOpMessage(int code /* src: GUESS (low) */, void* data0__p, void* data1__p, int data2 /* src: GUESS (low) */) {
    SKD_FN(141594640);
    BSSystemMonitor* queue /* src: GUESS (medium) */ = this;
    Opaque_141594640_data0* data0 /* src: GUESS (low) */ = (Opaque_141594640_data0*)data0__p;
    Opaque_141594640_data1* data1 /* src: GUESS (low) */ = (Opaque_141594640_data1*)data1__p;
    char* pending = (char*)((Struct_141594640_queue_2*)queue)->unk90110;  // src: GUESS (medium) pending-count flag
    Struct_141594640_entry* entry;  // src: GUESS (medium) entry allocated from the free list
    unsigned int headIdx;  // src: GUESS (medium) ring index read from queue
    unsigned int used;  // src: GUESS (medium) occupied slots in the ring
    void* eventHandle;  // src: GUESS (medium) event to signal
    if (!*pending)
        return;
    entry = (Struct_141594640_entry*)BSTLocklessQueue_PtrMultiProdCons_Next(((Struct_141594640_queue_2*)queue)->unk8C100);
    if (entry)
        goto LABEL_7;
    // free list empty: wake the consumer and wait until an entry is returned
    while (*pending) {
        SetEvent(queue->clientMemOpMessageEvent);
        WaitForSingleObjectEx(queue->messageAvailEvent, 100, 0);
        entry = (Struct_141594640_entry*)BSTLocklessQueue_PtrMultiProdCons_Next(((Struct_141594640_queue_2*)queue)->unk8C100);
        if (entry)
            goto LABEL_7;
    }
    return;
LABEL_7:
    if (*pending) {
        entry->unk00 = 0;
        entry->unk208 = data0;
        entry->unk210 = data1;
        entry->unk218 = code;
        entry->unk21C = data2;
        entry->unk00 = RtlCaptureStackBackTrace(4, g_BSSystemMonitor_SendClientMemOpMessage_int, (PVOID*)&entry->unk08, nullptr);
        BSTLocklessQueue_PtrMultiProdCons_Add(((Struct_141594640_queue_2*)queue)->unk880F0, entry);
        // ring indices are 11 bits wide (0x800 slots); compute occupancy with wraparound
        headIdx = ((Struct_141594640_queue_2*)queue)->unk8C0F0 & 0x7FF;
        used = (((Struct_141594640_queue_2*)queue)->unk8C0F8 & 0x7FF) - headIdx;
        if ((((Struct_141594640_queue_2*)queue)->unk8C0F8 & 0x7FF) < headIdx)
            used += 0x800;
        if (used <= 0x400)
            return;
        eventHandle = queue->clientMemOpMessageEvent;
    } else {
        BSTLocklessQueue_PtrMultiProdCons_Add(((Struct_141594640_queue_2*)queue)->unk8C100, entry);
        eventHandle = queue->messageAvailEvent;
    }
    SetEvent(eventHandle);
}

// sub_1415947b0  name: BSSystemMonitor::SendMemoryCapture  // src: FO4_PDB (?SendMemoryCapture@BSSystemMonitor@@QEAAXXZ, matched within its source file (tools: small pool), confidence: medium: score 11.8, gap 6.5)
// Recursive-lock release: vcall on a1+0x70, then unlock a1+0x88 record if owned by current thread.
unsigned long BSSystemMonitor::SendMemoryCapture() {
    SKD_FN(1415947b0);
    BSSystemMonitor* self /* src: GUESS (high) */ = this;
    union {
        unsigned long long q;
        int d[2];
    } lockParams;  // src: GUESS (medium) packed args for the vcall
    char outBuf;  // src: GUESS (medium) out-param slot for the vcall
    Struct_1415947b0_autoLock* autoLock;  // src: GUESS (medium) BSAutoLock guard object
    unsigned long ret;  // src: GUESS (medium) return value
    Struct_1415947b0_autoLock* record;  // src: GUESS (medium) owner record at self+0x88

    lockParams.d[0] = 1;
    lockParams.d[1] = 0xC;
    BSAutoLock_BSSpinLock_ctor(&autoLock, &self->socketSendLock);
    ret = (*(int (**)(void*, void*, void*, unsigned, unsigned long long, unsigned long long, int))(self->socket))(
        &self->socket, &outBuf, &lockParams.d[0], lockParams.d[1], -2, lockParams.q, 0x13);
    record = autoLock;
    if (record) {
        _mm_lfence();
        ret = GetCurrentThreadId();  // ret is reused to hold the current thread id
        if (record->unk00 == (int)ret) {  // owner thread id matches current thread
            if (record->unk04 == 1) {  // last recursion level: release
                record->unk00 = 0;
                _mm_mfence();
                return _InterlockedCompareExchange((volatile long*)&record->unk04, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&record->unk04);
            }
        }
    }
    return ret;  // src: GUESS (low)
}

// sub_141594850  name: BSSystemMonitor::StartTimer  // src: FO4_PDB (BSSystemMonitor::StartTimer, Diaphora partial match (Local affinity, ratio 0.739), agrees with candidate rank 1)
// static
long long BSSystemMonitor::StartTimer(int aeTimerC /* name src: FO4_PDB */) {
    SKD_FN(141594850);
    struct Rec {
        long long p0;
        long long p8;
        int d10;
        int d14;
    };
    Rec* table = (Rec*)TimerAS;  // src: GUESS (medium)
    Rec* rec = &table[aeTimerC];  // src: GUESS (medium)
    rec->d14 = rec->d10;
    rec->d10 = 0;
    rec->p0 = BSPrecisionTimer_GetTimer();
    s64 zero = _mm_cvttss_si64(_mm_setzero_ps());  // src: GUESS (low)
    rec->p8 = zero;
    return zero;  // src: GUESS (low)
}

// sub_1415948a0  name: BSSystemMonitor::StopTimer  // src: FO4_PDB (BSSystemMonitor::StopTimer, Diaphora partial match (Local affinity, ratio 0.833), agrees with candidate rank 1)
// Accumulates scaled delta of sub_140ce43d0() into table[a1].accum (+0x10); on a1==0 forwards it to sub_141596a30. (src: GUESS (low))
// static
long long BSSystemMonitor::StopTimer(int aeTimerC /* name src: FO4_PDB */) {
    SKD_FN(1415948a0);
    Struct_1415948a0_entry* entry = &((Struct_1415948a0_entry*)TimerAS)[(long long)aeTimerC];  // src: GUESS (medium) entry in 24-byte table
    s64 delta = BSPrecisionTimer_GetTimer() - entry->unk00;  // src: GUESS (medium) elapsed since stored timestamp [retyped delta -> s64: GUESS (confidence: low), read off the code]
    float accum = (float)delta * BSPrecisionTimer_fFrequencyMSRecip + entry->unk10;  // src: GUESS (medium) running scaled total
    entry->unk10 = accum;
    if (!aeTimerC) {
        float accumCopy = accum;  // src: GUESS (medium) copy passed by pointer to sub_141596a30
        return BSTEventSource_BSSysMonFrameCaptured_Notify(FrameCapturedEventSource, &accumCopy);
    }
    return delta;  // src: GUESS (low)
}

// sub_141594920  name: BSSystemMonitor::PauseTimer  // src: FO4_PDB (BSSystemMonitor::PauseTimer, exact hash of the masked bytes, unique on both sides)
// static
long long BSSystemMonitor::PauseTimer(int aeTimerC /* name src: FO4_PDB */) {
    SKD_FN(141594920);
    long long slotIndex = (long long)aeTimerC * 3;  // src: GUESS (medium)
    char* timerTable = TimerAS;  // src: GUESS (medium)
    long long elapsed = BSPrecisionTimer_GetTimer() - *(long long*)(timerTable + slotIndex * 8);  // src: GUESS (medium)
    *(float*)(timerTable + slotIndex * 8 + 0x10) = (float)elapsed * BSPrecisionTimer_fFrequencyMSRecip + *(float*)(timerTable + slotIndex * 8 + 0x10);
    return elapsed;  // src: GUESS (low)
}

// sub_141594970  name: BSSystemMonitor::ResumeTimer  // src: FO4_PDB (order: between 141594920 and 141594a20; bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 69, here 57)
// static
long long BSSystemMonitor::ResumeTimer(int slot /* src: GUESS (medium) */) {
    SKD_FN(141594970);
    s64 entry = (long long)slot * 3;  // src: GUESS (medium) — stride of 3 qwords per slot
    long long* table = (long long*)TimerAS;  // src: GUESS (medium)
    table[entry] = BSPrecisionTimer_GetTimer();
    table[entry + 1] = 0;
    return 0;
}

// sub_141594a20  name: BSSystemMonitor::CreateThreads  // src: FO4_PDB (BSSystemMonitor::CreateThreads, Diaphora partial match (Local affinity, ratio 0.735), agrees with candidate rank 1)
int BSSystemMonitor::CreateThreads() {
    SKD_FN(141594a20);
    BSSystemMonitor* self = this;
    // sub_140ce40a0 is BSThread::Start (known name); 0x10000 is the thread stack size.
    ((bool (*)(char*, int, void*))BSThread_Initialize)((char*)&self->threadSocket, 0x10000, g_strBSSysMonSocket);
    BSThread_SetPriority(&self->threadSocket, -1);
    ((bool (*)(char*, int, void*))BSThread_Initialize)((char*)&self->threadMemOps, 0x10000, g_strBSSysMonMemOps);
    return ((int (*)(char*, int))BSThread_SetPriority)((char*)&self->threadMemOps, -1);
}

// sub_141594a90  name: BSSystemMonitor::TerminateThreads  // src: FO4_PDB (BSSystemMonitor::TerminateThreads, exact hash of the masked bytes, unique on both sides)
// Signals the event at self+8, calls sub_140ce4190 on self+0x98, then tail-calls it on self+0x18.
void BSSystemMonitor::TerminateThreads() {
    SKD_FN(141594a90);
    Struct_141594a90_base_2* base /* src: GUESS (medium) byte base for the field offsets below */ = (Struct_141594a90_base_2*)this;
    SetEvent(*(HANDLE*)base->clientMemOpMessageEvent);
    ((void (*)(void* thread /* src: GUESS (medium) BSThread::Shutdown argument */))BSThread_Close)(((Struct_141594a90_base_3*)base)->unk98);
    ((void (*)(void* thread /* src: GUESS (medium) BSThread::Shutdown argument */))BSThread_Close)(((Struct_141594a90_base_3*)base)->unk18);
}

// sub_141594ad0  name: BSSystemMonitor::ProcessSocketBuffer  // src: FO4_PDB (order: between 141594a90 and 141595840; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 130, here 117)
unsigned long long BSSystemMonitor::ProcessSocketBuffer(void* cursor__p, size_t totalBytes /* src: GUESS (medium) total byte count */) {
    SKD_FN(141594ad0);
    Opaque_141594ad0_context* context /* src: GUESS (low) */ = (Opaque_141594ad0_context*)this;
    Struct_141594ad0_cursor* cursor /* src: GUESS (medium) record cursor */ = (Struct_141594ad0_cursor*)cursor__p;
    u64 remaining = totalBytes;  // src: GUESS (medium) bytes left to parse
    if (totalBytes >= 0xC) {
        bool loopAgain;  // src: GUESS (low)
        do {
            unsigned long long recordSize = cursor->unk04;  // src: GUESS (medium) u32 size field at +4
            loopAgain = remaining >= recordSize;
            if (remaining >= recordSize) {
                BSSystemMonitor_ProcessClientMessage(context, (char*)cursor);
                unsigned long long consumed = cursor->unk04;  // src: GUESS (medium) same size field, re-read after call
                cursor = (Struct_141594ad0_cursor*)((char*)cursor + consumed);
                remaining -= consumed;
                loopAgain = remaining >= 0xC;  // minimum record header size is 12 bytes
            }
        } while (loopAgain);
    }
    return totalBytes - remaining;
}

// sub_141594b50  name: BSSystemMonitor::ProcessClientMessage  // src: FO4_PDB (order: between 141594a90 and 141595840; position, no other candidate close, 2 direct neighbours paired; FO4 size 1220, here 1700)
// sub_141594b50: carries out one request that a developer's monitoring program sent to the game over the network:
// answer with the loaded textures or models, pause, run a callback, or crash on purpose.
void BSSystemMonitor::ProcessClientMessage(void* message__p) {
    SKD_FN(141594b50);
    const FlagMessage* message /* src: GUESS (high) */ = (const FlagMessage*)message__p;
    switch (message->type) {
    case kMessage_Hello: {
        const Message reply = {1, sizeof(Message), kMessage_HelloReply};
        SendLocked(*((Struct_141594b50_monitor*)this), reply);
        break;
    }
    case kMessage_Pause: {
        const bool wasPaused = ((Struct_141594b50_monitor*)this)->isPaused;
        ((Struct_141594b50_monitor*)this)->isPaused = message->flag;
        if (wasPaused && !message->flag)
            SetEvent(((Struct_141594b50_monitor*)this)->resumeEvent);
        SetEvent(((Struct_141594b50_monitor*)this)->wakeEvent);
        ((void (*)(void* thread, unsigned int priority))BSThread_SetPriority)(((Struct_141594b50_monitor*)this)->thread, ((Struct_141594b50_monitor*)this)->isPaused ? 2 : -1);
        break;
    }
    case kMessage_GetTextures:
        SendTextures(((Struct_141594b50_monitor*)this));
        break;
    case kMessage_GetModels:
        SendModels(((Struct_141594b50_monitor*)this));
        break;
    case kMessage_RunCallback:
        RunCallback(*((Struct_141594b50_monitor*)this));
        break;
    case kMessage_SetFlag:
        ((Struct_141594b50_monitor*)this)->unk90111 = message->flag;
        break;
    case kMessage_Crash:
        *(volatile int*)nullptr = 0;
        break;
    }
}

// sub_141595200  name: BSSystemMonitor::DoSocketThreadProc  // src: FO4_PDB (order: between 141594a90 and 141595840; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 679, here 745)
// sub_141595200: network/IPC packet receive and dispatch loop
unsigned char BSSystemMonitor::DoSocketThreadProc() {
    SKD_FN(141595200);
    BSSystemMonitor* self /* src: GUESS (medium) */ = this;
    unsigned char active = self->threadSocketThreadIsActive;  // src: GUESS (medium)
    if (!active)
        return active;  // src: GUESS (low)

    do {
        BSSocketServer_Connect(&self->socket, 0x2706);
        ScrapBuffer buf(0x40000, 8);  // src: GUESS (medium)
        char* packetBuf = (char*)buf.ptr;  // src: GUESS (medium)
        size_t pendingLen = 0;  // src: GUESS (medium)
        bool keepReading = true;  // src: GUESS (medium)

        if (!g_BSSystemMonitor_DoSocketThreadProc_flag) {
            HandshakePacket pkt;  // src: GUESS (medium)
            sub_141597930(pkt.header);
            {
                SpinLockGuard guard((volatile unsigned long*)&self->socketSendLock);  // src: GUESS (medium)
                int dummyOut;
                (*(void(__fastcall**)(void*, int*, HandshakePacket*, unsigned int))(self->socket))(
                    &self->socket, &dummyOut, &pkt, pkt.size);
            }
            g_BSSystemMonitor_DoSocketThreadProc_flag = 1;
        }

        if (self->threadSocketThreadIsActive) {
            while (keepReading) {
                size_t bytesRead = 0;
                int errCode;
                (*(void(__fastcall**)(void*, int*, char*, unsigned int, size_t*))((Struct_141595200_unk70*)self->socket)->unk08)(
                    &self->socket, &errCode, packetBuf + pendingLen, 0x40000, &bytesRead);

                if (BSSocketError_NONE == errCode && bytesRead != 0) {
                    keepReading = true;
                    pendingLen += bytesRead;
                    size_t pendingBefore = pendingLen;  // src: GUESS (medium)
                    Struct_141595200_readPtr* readPtr = (Struct_141595200_readPtr*)packetBuf;  // src: GUESS (medium)
                    if (pendingLen >= 0xC) {
                        bool hasMore;  // src: GUESS (medium)
                        do {
                            size_t pktSize = readPtr->unk04;  // src: GUESS (medium)
                            hasMore = (pendingLen >= pktSize);
                            if (pendingLen >= pktSize) {
                                ((void (*)(void* a1, const void* a2))BSSystemMonitor_ProcessClientMessage)(self, readPtr);
                                size_t pktAdvance = readPtr->unk04;  // src: GUESS (medium)
                                readPtr = (Struct_141595200_readPtr*)((char*)readPtr + pktAdvance);
                                pendingLen -= pktAdvance;
                                hasMore = (pendingLen >= 0xC);
                            }
                        } while (hasMore);
                    }
                    size_t consumedLen = pendingBefore - pendingLen;  // src: GUESS (medium)
                    if (pendingLen) {
                        ScrapBuffer temp(pendingLen, 8);  // src: GUESS (medium)
                        Opaque_141595200_tmp* tmp = (Opaque_141595200_tmp*)temp.ptr;  // src: GUESS (medium)
                        inline_memcpy_s(tmp, pendingLen, packetBuf + consumedLen, pendingLen);
                        inline_memcpy_s(packetBuf, 0x40000, tmp, pendingLen);
                    }
                } else {
                    keepReading = false;
                }

                if (!self->threadSocketThreadIsActive)
                    break;
            }
        }

        BSSocket_Close(&self->socket);
    } while (self->threadSocketThreadIsActive);

    return 0;
}

// sub_1415954f0  name: BSSystemMonitor::DoMemOpsThreadProc  // src: FO4_PDB (order: between 141594a90 and 141595840; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 959, here 828)
// sub_1415954f0: drain queued 0x220-byte items into a 256-entry scrap batch buffer and flush via vfunc
void BSSystemMonitor::DoMemOpsThreadProc() {
    SKD_FN(1415954f0);
    Struct_1415954f0_self* self /* src: GUESS (medium) */ = (Struct_1415954f0_self*)this;
    ScrapBuf buf(0x22010, 8);  // src: GUESS (medium) scrap batch storage
    Batch* batch = (Batch*)buf.ptr;  // src: GUESS (medium) 256-item batch view
    InitBatch(batch);

    while (self->unkE0) {
        DWORD timeout = ((Struct_1415954f0_self_2*)self)->unk90110 ? 1000u : 0xFFFFFFFFu;  // src: GUESS (low) wait timeout
        WaitForSingleObjectEx(*(HANDLE*)&self->clientMemOpMessageEvent, timeout, FALSE);

        for (void* queued = BSTLocklessQueue_PtrMultiProdCons_Next(((Struct_1415954f0_self_2*)self)->unk880F0); queued != nullptr; queued = BSTLocklessQueue_PtrMultiProdCons_Next(((Struct_1415954f0_self_2*)self)->unk880F0)) {  // src: GUESS (medium) dequeued item
            batch->items[batch->count] = *(const Item*)queued;
            ++batch->count;
            ((__int64 (*)(long* a1, __int64 a2))BSTLocklessQueue_PtrMultiProdCons_Add)((long*)&((Struct_1415954f0_self_2*)self)->unk8C100, (__int64)queued);
            SetEvent(*(HANDLE*)&self->unk10);

            if (batch->count == 0x100) {
                {
                    LockGuard g((volatile unsigned long*)&self->unk88);  // src: GUESS (medium) scope lock
                    char dummy;  // src: GUESS (low) out-param for flush callback
                    void* cb = &self->unk70;  // src: GUESS (medium) flush callback object
                    (*(void (**)(void*, char*, Batch*, unsigned int))(*(void**)cb))(cb, &dummy, batch, batch->byteSize);
                }
                InitBatch(batch);
            }
        }

        if (batch->count != 0) {
            {
                LockGuard g((volatile unsigned long*)&self->unk88);  // src: GUESS (medium) scope lock
                char dummy;  // src: GUESS (low) out-param for flush callback
                void* cb = &self->unk70;  // src: GUESS (medium) flush callback object
                (*(void (**)(void*, char*, Batch*, unsigned int))(*(void**)cb))(cb, &dummy, batch, batch->byteSize);
            }
            InitBatch(batch);
        }
    }
}

// sub_1415940b0  name: BSSystemMonitor::BSSystemMonitor  // src: GUESS (confidence: high) (initializes self fields, sets two BSThread vtables, creates event handles, returns self, with rollba)
// sub_1415940b0: BSSystemMonitor constructor
void* BSSystemMonitor::Construct_1415940b0() {
    SKD_FN(1415940b0);
    Struct_1415940b0_self* self /* src: GUESS (medium) */ = (Struct_1415940b0_self*)this;
    __assume(self != nullptr);
    g_BSSystemMonitor_ctor_940b0_ptr = self;
    Undo undo0 = {sub_141596560, (char*)self};  // src: GUESS (medium) rollback guard
    *(HANDLE*)&self->unk08 = CreateEventA(nullptr, 0, 0, nullptr);
    Undo undo1 = {sub_14060eef0, (char*)&self->unk08};  // src: GUESS (medium) rollback guard
    *(HANDLE*)&self->unk10 = CreateEventA(nullptr, 0, 0, nullptr);
    Undo undo2 = {sub_14060eef0, (char*)&self->unk10};  // src: GUESS (medium) rollback guard

    // SocketThread at +0x18: BSThread base, vtable, socket member +0x70, +0x88, array +0x90
    BSThread_ctor(&self->unk18);  // BSThread::BSThread  // src: GUESS (low)
    self->unk18 = vtbl_141b51730;
    Undo undo3 = {BSThread_dtor_96570, (char*)&self->unk18};  // src: GUESS (medium) rollback guard
    BSSocketServer_ctor((char*)&self->unk70);  // BSSocketServer::BSSocketServer  // src: GUESS (low)
    self->unk88 = 0;
    BSFixedString_ctor_b1040((void**)&self->unk90, &g_strNA);  // src: GUESS (low)
    Undo undo4 = {BSFixedString_Release, (char*)&self->unk90};  // src: GUESS (medium) rollback guard

    // MemOpsThread at +0x98: BSThread base + vtable
    BSThread_ctor(&self->unk98);  // BSThread::BSThread  // src: GUESS (low)
    self->unk98 = vtbl_141b51750;
    undo4.p = nullptr;
    undo3.p = nullptr;
    undo2.p = nullptr;
    undo1.p = nullptr;
    undo0.p = nullptr;

    Struct_1415940b0_slotArray* slotArray = (Struct_1415940b0_slotArray*)&self->unkF0;  // src: GUESS (low) entries of 0x220 bytes
    u64 slotCount = 0x400;  // src: GUESS (medium) entry count
    u64 remaining = slotCount;  // src: GUESS (medium) loop counter
    Struct_1415940b0_slot* slot = (Struct_1415940b0_slot*)((Struct_1415940b0_slotArray_2*)slotArray)->unk210;  // src: GUESS (medium) cursor into slots
    do {
        *(uint32_t*)((char*)slot - 0x210) = 0;
        *(uint64_t*)((char*)slot - 0x8) = 0;
        *(uint64_t*)(slot) = 0;
        slot->unk08 = 0;
        slot->unk0C = 2;
        ++slot;
        --remaining;
    } while (remaining);

    memset(((Struct_1415940b0_slotArray_2*)slotArray)->unk88000, 0, 0x4000);
    _ReadWriteBarrier();
    slotArray->unk8C000 = 0;
    slotArray->unk8C008 = 0;
    slotArray->unk8C004 = 0;
    slotArray->unk8C00C = 0;

    LockFreeQueue* queue = (LockFreeQueue*)((Struct_1415940b0_slotArray_2*)slotArray)->unk8C010;  // src: GUESS (medium) ring queue
    memset(queue->buffer, 0, 0x4000);
    _ReadWriteBarrier();
    queue->unk4000 = 0;
    queue->head = 0;
    queue->unk4004 = 0;
    queue->tail = 0;

    do {
        long oldTail;  // src: GUESS (low) snapshot of tail
        do {
            for (;;) {
                oldTail = queue->tail;
                if ((((oldTail + 1) ^ queue->unk4004) & 0x7FF) != 0)
                    break;
                Sleep(0);
            }
        } while (_InterlockedCompareExchange(&queue->tail, oldTail + 1, oldTail) != oldTail);

        queue->buffer[oldTail & 0x7FF] = slotArray;

        for (long oldHead = queue->head; queue->buffer[oldHead & 0x7FF] != nullptr; oldHead = queue->head) {  // src: GUESS (low)
            if (queue->head == queue->tail)
                break;
            if (_InterlockedCompareExchange(&queue->head, oldHead + 1, oldHead) != oldHead)
                break;
        }

        slotArray = (Struct_1415940b0_slotArray*)((Struct_1415940b0_slotArray_2*)slotArray)->unk220;
        --slotCount;
    } while (slotCount);

    ((Struct_1415940b0_self_2*)self)->unk90110 = 0;
    ((Struct_1415940b0_self_2*)self)->unk90118 = 0;
    self->unk68 = self;
    self->unkE8 = self;
    return self;  // src: GUESS (low)
}

// sub_141596410  name: BSSystemMonitor::BSSystemMonitor  // src: GUESS (confidence: medium) (zeroes fields at +0x100..+0x128, memsets first 0x100 bytes, returns self, like a constructor)
void* BSSystemMonitor::Construct_141596410() {
    SKD_FN(141596410);
    BSSystemMonitor* self /* src: GUESS (high) */ = this;
    BSSystemMonitor* base = self;  // src: GUESS (medium)
    base->unk100 = 0;
    base->unk108 = 0;
    base->unk110 = 0;
    base->unk118 = 0;
    base->unk120 = 0;
    base->unk128 = 0;
    // zero the first 0x100 bytes via the external helper (memset-like)
    crt_memset(self, 0, 0x100);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}

// sub_141596460  name: BSSystemMonitor::BSSystemMonitor  // src: GUESS (confidence: medium) (zeroes fields then memsets 0x108 bytes and returns this, typical of an init-style constructor)
__int64 BSSystemMonitor::Construct_141596460() {
    SKD_FN(141596460);
    __int64 self /* src: GUESS (high) */ = (__int64)this;
    Struct_141596460_base* base = (Struct_141596460_base*)self;  // src: GUESS (medium)
    base->unk108 = 0;
    base->unk110 = 0;
    base->unk118 = 0;
    base->unk120 = 0;
    base->unk128 = 0;
    base->unk130 = 0;
    base->unk138 = 0;
    base->unk140 = 0;
    ((void* (*)(void*, int, unsigned __int64))crt_memset)((void*)self, 0, 0x108);  // src: GUESS (low) // memset(this, 0, 0x108)
    return self;  // src: GUESS (low)
}

// sub_141594560  name: BSSystemMonitor::SetVersionString  // src: FO4_PDB (?SetVersionString@BSSystemMonitor@@QEAAXPEBD@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.6, 6.3 above the next one)
// Local BSFixedString-style slot filled by sub_140eb0f90, released by sub_140eb1100.
// sub_141594560: calls sub_140eb0f90 on a2 into a local, stores sub_140eb1250(this+0x90, result), then returns sub_140eb1100(&local).
long long BSSystemMonitor::SetVersionString(const char* str /* src: GUESS (medium) */) {
    SKD_FN(141594560);
    Struct_141594560_self* self = (Struct_141594560_self*)this;
    char* fixedString;  // src: GUESS (medium)
    Opaque_141594560_initResult* initResult;  // src: GUESS (low)
    try {
        initResult = (Opaque_141594560_initResult*)BSFixedString_ctor_b0f90(&fixedString, str);
        BSFixedString_MoveAssign(&self->unk90, initResult);
        return ((long long (*)(void*))BSFixedString_Release)(&fixedString);
    } catch (...) {
        throw;
    }
}
