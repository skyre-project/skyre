// SkyrimScript__PathingCallbackMgr: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript__PathingCallbackMgr.h
#include "types/SkyrimScript__PathingCallbackMgr.h"
#include "ref_release.h"
#include "types/BSPathEventManager.h"
#include "polymorphic_object.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSMemStorage.h"
#include "types/SkyrimVM.h"
#include <string.h>
#include <stdint.h>
#include "skd.h"
#include "global_names.h"  // global names
struct BSTEventSink;
struct BSTEventSource;
struct SkyrimScript__PathingCallbackMgr;
extern "C" char DAT_14198be40[];
extern "C" char DAT_1420bca28[];
extern "C" void* DAT_143259048;
extern "C" BSPathEventManager* DAT_1432309f0;  // class: BSPathEventManager (te: heap scan)
extern "C" void sub_1409c2c00(BSTEventSource* a, SkyrimScript__PathingCallbackMgr* b);
extern "C" char DAT_14198be28[];
extern "C" void sub_1409c2720(void*, void (*)(), bool);
extern "C" void sub_1409c3070(void*, BSTEventSink*);
extern "C" void EmptyFunction_c2bf0();  // 1409c2bf0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
namespace {
// Struct_1409c1d40_argObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c1d40_argObj {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c1d40_argObj) == 0x10, "Struct_1409c1d40_argObj layout");
}
extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" unsigned char BSTScatterTable_SetAt_c2810(void* self, int* a, int* b, void* c);  // 1409c2810
extern "C" unsigned long DAT_14369a278;
namespace {
struct LockGuard {
    void* p;
    long long st;
    ~LockGuard() {
        void* r = p;
        if (r) {
            _mm_lfence();
            if (*(int*)r == (int)GetCurrentThreadId()) {
                if (((volatile int*)r)[1] == 1) {
                    *(int*)r = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)((char*)r + 4), 0, 1);
                    return;
                }
                _InterlockedDecrement((volatile long*)((char*)r + 4));
            }
        }
    }
};
}
extern "C" SkyrimVM* DAT_1421a36e0;
namespace {
struct LockGuard_1409c1f70 {
    char* p;
    __forceinline LockGuard_1409c1f70(char* lock) {
        BSAutoLock_BSSpinLock_ctor(&p, lock);
    }
    __forceinline ~LockGuard_1409c1f70() {
        if (p) {
            _mm_lfence();
            if (*(volatile long*)p == (long)GetCurrentThreadId()) {
                if (*(volatile long*)(p + 4) == 1) {
                    *(volatile long*)p = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(p + 4), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(p + 4));
                }
            }
        }
    }
};
}
namespace {
// Struct_1409c2260_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c2260_vtbl {
    unsigned char _pad_0[0x158];
    unsigned char unk158[0x8];  // 158  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409c2260_vtbl) == 0x160, "Struct_1409c2260_vtbl layout");
}
namespace {
struct Variant {
    uint64_t type;
    uint64_t value;
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
// 141491a00
namespace {
struct RefObj {
    Struct_1409c2260_vtbl* vtbl;
    volatile long refCount;
    int pad;

    __forceinline void IncRef() {
        _InterlockedIncrement(&refCount);
    }
    __forceinline void DecRef() {
        refs::Release((refs::CountedObject*)this);
    }
};

struct LockGuard_1409c2260 {
    volatile long* lock;
    __forceinline LockGuard_1409c2260(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~LockGuard_1409c2260() {
        volatile long* p = lock;
        if (p) {
            _mm_lfence();
            if (*(unsigned long*)p == GetCurrentThreadId()) {
                if (p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(p + 1, 0, 1);
                } else {
                    _InterlockedDecrement(p + 1);
                }
            }
        }
    }
};

struct PtrGuard {
    RefObj* p;
    __forceinline PtrGuard() : p(nullptr) {}
    __forceinline ~PtrGuard() {
        if (p) {
            p->DecRef();
        }
    }
};

struct VariantGuard : Variant {
    __forceinline VariantGuard(bool b) {
        uint64_t t = 0;
        *(uint32_t*)&t = 5;
        type = t;
        value = b;
    }
    __forceinline ~VariantGuard() {
        BSScript_Variable_Cleanup(this);
    }
};

struct Entry {
    uint32_t key;
    uint32_t pad4;
    uint32_t val;
    uint32_t padC;
    RefObj* obj;
    Entry* next;
};

struct EventArg {
    uint32_t key;
    bool flag;
};
}
namespace {
// Struct_1409c1e60_cursor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c1e60_cursor {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_1409c1e60_cursor) == 0x8, "Struct_1409c1e60_cursor layout");
}
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);
extern "C" unsigned char sub_1409c2500(void* table, void* visitor);
namespace {

struct BSSpinLock {
    volatile long ownerThread;
    volatile long lockCount;
};

struct BSSpinLockGuard {
    BSSpinLock* lock;

    __forceinline BSSpinLockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }

    __forceinline ~BSSpinLockGuard() {
        BSSpinLock* l = lock;
        if (l) {
            _mm_lfence();
            if ((DWORD)l->ownerThread == GetCurrentThreadId()) {
                if (l->lockCount == 1) {
                    l->ownerThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&l->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement(&l->lockCount);
                }
            }
        }
    }
};

struct StreamBuf {
    char pad[0x10];
    uint32_t* cursor;
};

}
// namespace
struct Stream {
    void** vtbl;
    uint32_t pad08;
    uint8_t swapEndian;
    uint8_t pad0D[3];
    StreamBuf* buf;
    uint8_t useBuf;
};
namespace {

struct SaveVisitor {
    bool ok;
    Stream* stream;
};

}

// sub_1409c1c40  name: ScriptEventSink::ScriptEventSink  // src: GUESS (confidence: low) (sets two vtables, zeroes fields, self-registers into a global registry when set)
// sub_1409c1c40: construct object at self (vtbl, zeroed fields), link into global, call sub_1409c2c00 if registry set, return self.
SkyrimScript__PathingCallbackMgr* SkyrimScript__PathingCallbackMgr::ScriptEventSink() {
    SKD_FN(1409c1c40);
    SkyrimScript__PathingCallbackMgr* self /* src: GUESS (medium) */ = this;  // src: GUESS (confidence: low) (read off the code: self -> SkyrimScript__PathingCallbackMgr)
    // Sentinel -8 means "no object"; otherwise publish self as the global instance.
    if ((unsigned long long)self == 0xFFFFFFFFFFFFFFF8ULL)
        GameScript_PathingCallbackMgr_pInstance = 0;
    else
        GameScript_PathingCallbackMgr_pInstance = self;
    *(void**)self = SkyrimScript_PathingCallbackMgr_vftable;
    *(unsigned long long*)&self->callbacksLock = 0;
    *(unsigned long long*)&self->callbackCapacity = 0;
    this->unk2C = 0;
    this->callbackSentinel = g_ScriptEventSink_ctor_data;
    this->callbackEntries = nullptr;
    if (BSPathEventManager_pInstance)
        sub_1409c2c00((BSTEventSource*)&BSPathEventManager_pInstance->eventSource, self);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}

// sub_1409c2ab0  name: SkyrimScript::PathingCallbackMgr::`scalar deleting destructor'  // src: LE_MAP (??_GPathingCallbackMgr@SkyrimScript@@UAEPAXI@Z, matched by vtable slot 0x0 of SkyrimScript::PathingCallbackMgr)
// Ctor for event-sink object: vtables, optional registration, member init, conditional sized free.
SkyrimScript__PathingCallbackMgr* SkyrimScript__PathingCallbackMgr::Destruct_1409c2ab0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1409c2ab0);
    (*(void**)this) = SkyrimScript_PathingCallbackMgr_vftable;
    if (BSPathEventManager_pInstance)
        sub_1409c3070((char*)&BSPathEventManager_pInstance->eventSource.data, this);  // src: GUESS (low)
    sub_1409c2720(&this->callbacks[0], EmptyFunction_c2bf0, true);  // src: GUESS (low)
    (*(void**)this) = BSTEventSink_BSPathEvent_vftable;
    GameScript_PathingCallbackMgr_pInstance = nullptr;
    if (flags & 1)
        operator_delete_sized(this, 0x48);
    return this;  // src: GUESS (low)
}

// sub_1409c1d40  name: SkyrimScript::PathingCallbackMgr::AddLatent  // src: LE_MAP (?AddLatent@PathingCallbackMgr@SkyrimScript@@QAE_NIPAVIVirtualMachine@BSScript@@I@Z, matched within its source file (tools: small pool), confidence: medium: score 10.0, gap 7.3)
// sub_1409c1d40: lock-guarded call into sub_1409c2810 with TLS tag scope and refcount release
unsigned char SkyrimScript__PathingCallbackMgr::AddLatent(int recordId /* src: GUESS (low) */, BSScript__Internal__VirtualMachine* owner /* src: GUESS (medium) */, int scopeArg /* src: GUESS (low) */) {
    SKD_FN(1409c1d40);
    LockGuard guard;  // src: GUESS (medium) BSAutoLock wrapper, see sub_140199fa0
    int recordIdCopy = recordId;  // src: GUESS (low) passed by pointer to sub_1409c2810
    guard.st = -2;
    BSAutoLock_BSSpinLock_ctor(&guard, &this->callbacksLock);
    unsigned char result = 0;  // src: GUESS (medium)
    if (owner) {
        ModuleTlsBlock** tlsBlock = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS block
        int* tlsScope = (int*)&tlsBlock[g_tls_index]->memContext;  // src: GUESS (medium) per-thread tag slot
        int savedTag = *tlsScope;  // src: GUESS (medium)
        *tlsScope = 0x14;
        // splitlocal_fix: retail stack record rsp+0x30..0x40 {v12 +0x0, v13 +0x8} as ONE object (were separate locals)
        alignas(16) unsigned char slf_v12[0x0 + 0x10];
        using slf_v12_t0 = int;
        slf_v12_t0& argValue = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);  // src: GUESS (low)
        static_assert(sizeof(slf_v12_t0) <= 0x8, "splitlocal_fix: v12 overruns its retail slot");
        using slf_v12_t1 = void*;
        slf_v12_t1& argObj = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x8);  // src: GUESS (low)
        static_assert(sizeof(slf_v12_t1) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
        argValue = scopeArg;
        argObj = owner;
        _InterlockedIncrement((volatile long*)&owner->_refCount);
        char resultFlag;  // src: GUESS (low)
        result = BSTScatterTable_SetAt_c2810(&this->callbacks[0], &recordIdCopy, &argValue, &resultFlag);
        if (argObj && _InterlockedExchangeAdd((volatile long*)((Struct_1409c1d40_argObj*)argObj)->refCount, -1) == 1)
            ((PolymorphicObject*)argObj)->DeletingDtor(1);
        *tlsScope = savedTag;
    }
    return result;
}

// sub_1409c1f70  name: SkyrimScript::PathingCallbackMgr::LoadGame  // src: LE_MAP (?LoadGame@PathingCallbackMgr@SkyrimScript@@QAE_NABVBSStorage@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.4, gap 5.3)
// Walks a big/little-endian record stream from a2, dispatching each record to sub_1409c2810 under a recursive lock.
bool SkyrimScript__PathingCallbackMgr::LoadGame(BSMemStorage* stream /* src: GUESS (medium) */) {
    SKD_FN(1409c1f70);
    LockGuard_1409c1f70 g((char*)&this->callbacksLock);
    unsigned int recordCount = 0;  // src: GUESS (medium) number of records in the stream
    unsigned int countRaw;  // src: GUESS (medium) raw count read from the stream
    int readResult = stream->Read(4, &countRaw);  // src: GUESS (low)
    bool readOk = readResult == 0;  // src: GUESS (low)
    if (!readResult) {
        recordCount = countRaw;
        if (((char*)stream)[0xC])
            recordCount = _byteswap_ulong(recordCount);
        readOk = true;
    }
    bool ok = readOk;  // src: GUESS (low)
    unsigned int recordKind = 0;  // src: GUESS (low) last record id read
    for (unsigned int i = 0; i < recordCount; ++i) {
        if (!ok)
            break;
        unsigned int idRaw;  // src: GUESS (low) raw record id
        int idResult = stream->Read(4, &idRaw);  // src: GUESS (low)
        bool idOk = idResult == 0;  // src: GUESS (low)
        if (!idResult) {
            recordKind = idRaw;
            if (((char*)stream)[0xC])
                recordKind = _byteswap_ulong(recordKind);
            idOk = true;
        }
        ok = idOk;
        if (!idResult) {
            // splitlocal_fix: retail stack record rsp+0x38..0x48 {dispatchKey +0x0, dispatchRef +0x8} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v19[0x8 + 0x10];
            using slf_v19_t0 = unsigned int;
            slf_v19_t0& dispatchKey = *reinterpret_cast<slf_v19_t0*>(slf_v19 + 0x8 + 0x0);  // src: GUESS (low)
            static_assert(sizeof(slf_v19_t0) <= 0x8, "splitlocal_fix: dispatchKey overruns its retail slot");
            using slf_v19_t1 = volatile long*;
            slf_v19_t1& dispatchRef = *reinterpret_cast<slf_v19_t1*>(slf_v19 + 0x8 + 0x8);  // src: GUESS (low)
            static_assert(sizeof(slf_v19_t1) <= 0x8, "splitlocal_fix: dispatchRef overruns its retail slot");
            dispatchKey = 0;
            volatile long* refHeld = nullptr;  // src: GUESS (medium) reference held for this record
            dispatchRef = nullptr;
            volatile long* debugRef = *(volatile long**)&GameVM_pInstance->impl;  // src: GUESS (low)
            if (debugRef) {
                refHeld = debugRef;
                _InterlockedIncrement(debugRef + 2);
                dispatchRef = debugRef;
            }
            unsigned int keyRaw;  // src: GUESS (low) raw dispatch key
            int keyResult = stream->Read(4, &keyRaw);  // src: GUESS (low)
            bool keyOk = keyResult == 0;  // src: GUESS (low)
            if (!keyResult) {
                dispatchKey = keyRaw;
                if (((char*)stream)[0xC]) {
                    dispatchKey = _byteswap_ulong(dispatchKey);
                    refHeld = dispatchRef;
                }
                keyOk = true;
            }
            ok = keyOk;
            if (!keyResult) {
                char recordPayload;  // src: GUESS (low) unused output slot for the callee
                ((void (*)(void* self, unsigned int* a, unsigned int* b, void* c))BSTScatterTable_SetAt_c2810)(&this->callbacks[0], &recordKind, &dispatchKey, &recordPayload);  // src: GUESS (low)
                refHeld = dispatchRef;
            }
            if (refHeld && !_InterlockedDecrement(refHeld + 2))
                ((PolymorphicObject*)dispatchRef)->DeletingDtor(1);
        }
    }
    return ok;  // src: GUESS (low)
}

// sub_1409c2260  name: SkyrimScript::PathingCallbackMgr::ProcessEvent  // src: COMMONLIB (BSTEventSink<BSPathEvent>::ProcessEvent, slot 1 of vtable 14198be40 by the exe's RTTI)
// sub_1409c2260: looks up a handle entry in a scatter table, invokes vfunc +0x158 with a bool Variant, and erases the entry.
BSEventNotifyControl SkyrimScript__PathingCallbackMgr::ProcessEvent_1409c2260(void* arg__p) {
    SKD_FN(1409c2260);
    const EventArg* arg = (const EventArg*)arg__p;
    LockGuard_1409c2260 lockGuard((volatile unsigned long*)&this->callbacksLock);
    uint32_t savedVal = 0;
    PtrGuard heldObj;

    unsigned hash1;
    BSCRC32_CRC_4Bytes(&hash1, arg->key);
    Entry* entries = (Entry*)this->callbackEntries;
    if (entries) {
        Entry* e = entries + (hash1 & (this->callbackCapacity - 1));
        if (e->next) {
            Entry* sentinel = (Entry*)this->callbackSentinel;
            while (e->key != arg->key) {
                e = e->next;
                if (e == sentinel)
                    return BSEventNotifyControl::kContinue;
            }
            uint32_t v = e->val;
            savedVal = v;
            RefObj* o = e->obj;
            if (o) {
                o->IncRef();
                heldObj.p = o;
                v = savedVal;
            }
            if (heldObj.p) {
                VariantGuard var(arg->flag != 0);
                (*(void(__fastcall**)(RefObj*, uint32_t, Variant*))(heldObj.p->vtbl)->unk158)(heldObj.p, v, &var);
            }

            unsigned* tlsSlot = &core1_tlsAllocTag;
            unsigned oldTag = *tlsSlot;
            *tlsSlot = 0x14;

            unsigned hash2;
            BSCRC32_CRC_4Bytes(&hash2, arg->key);
            Entry* table = (Entry*)this->callbackEntries;
            if (table) {
                Entry* cur = table + (hash2 & (this->callbackCapacity - 1));
                if (cur->next) {
                    Entry* prev = nullptr;
                    Entry* end = (Entry*)this->callbackSentinel;
                    while (cur->key != arg->key) {
                        prev = cur;
                        cur = cur->next;
                        if (cur == end)
                            goto done_erase;
                    }
                    Entry* next = cur->next;
                    Entry* sent = (Entry*)this->callbackSentinel;
                    if (next == sent) {
                        if (prev)
                            prev->next = sent;
                        cur->next = nullptr;
                        if (cur->obj)
                            cur->obj->DecRef();
                    } else {
                        cur->next = nullptr;
                        if (cur->obj)
                            cur->obj->DecRef();
                        memcpy_s(cur, sizeof(Entry), next, sizeof(Entry));
                        next->next = nullptr;
                    }
                    ++this->freeCallbackCount;
                }
            }
        done_erase:
            *tlsSlot = oldTag;
        }
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1409c1e60  name: SkyrimScript::PathingCallbackMgr::Save  // src: GUESS (confidence: medium) (writes entry count unk24 minus unk28 to stream, then visits table at +0x20 under spinlock)
// sub_1409c1e60: writes map entry count and iterates table entries into stream under a spinlock
bool SkyrimScript__PathingCallbackMgr::Save(void* stream__p) {
    SKD_FN(1409c1e60);
    Stream* stream = (Stream*)stream__p;
    BSSpinLockGuard guard((volatile unsigned long*)&this->callbacksLock);

    volatile uint32_t count = this->callbackCapacity - this->freeCallbackCount;
    if (stream->swapEndian) {
        count = _byteswap_ulong(count);
    }

    int err;
    if (stream->useBuf && stream->buf) {
        err = BSStorage_PrepareStreamBuffer(stream, 4);
        if (!err) {
            StreamBuf* b = stream->buf;
            *b->cursor = count;
            b->cursor = &((Struct_1409c1e60_cursor*)b->cursor)->unk04;
        }
    } else {
        typedef int(__fastcall * WriteFn)(Stream*, uint64_t, const void*);
        err = ((WriteFn)stream->vtbl[5])(stream, 4, (const void*)&count);
    }

    bool res = (err == 0);
    if (!err) {
        SaveVisitor vis;
        vis.ok = true;
        vis.stream = stream;
        sub_1409c2500(&this->callbacks[0], &vis);
        res = vis.ok;
    }

    return res;
}
