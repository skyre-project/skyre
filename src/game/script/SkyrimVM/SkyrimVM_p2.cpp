// SkyrimVM: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SkyrimVM.cpp.
#include "types/BSTMessageQueue.h"
#include "types/SkyrimScript__Store.h"
#include "ref_release.h"
#include "types/MemoryManager.h"
#include "polymorphic_object.h"
#include "types/NiRefObject.h"
#include "types/TESUniqueIDChangeEvent.h"
#include "types/TESQuestStageEvent.h"
#include "types/TESEquipEvent.h"
#include "types/SkyrimScript__HandlePolicy.h"
#include "types/_A0xa5eef477__StageItemFinishedCallback.h"
#include "types/SkyrimScript__ObjectBindPolicy.h"
#include "skd_ints.h"
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/REFREventCallbacks__IEventCallback.h"
#include "types/BSScript__IStackCallbackFunctor.h"
#include "types/BSScript__IVirtualMachine.h"
#include <stdint.h>
#include "types/SkyrimVM.h"
#include "mem_tag_scope_field64.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include <stddef.h>
#include <new>
#include <windows.h>
#include "scatter_body.h"  // SCATTER_BODY: the BSTScatterTableBody (+8) of a BSTScatterTable member
#include "types/TESObjectREFR.h"
#include "types/TESBookReadEvent.h"
#include "skd.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/TESResetEvent.h"
#include "types/TESSwitchRaceCompleteEvent.h"
#include "global_names.h"  // global names

namespace {
// Struct_ptr_a0_4: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ptr_a0_4 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_RefPtr_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefPtr_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_actor_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_actor_a0 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_1409de930_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1409de930_a0 {
    unsigned char _pad_0[0x108];
    void* virtualMachine;  // 108  src: GUESS (medium)
};
}

namespace {
// Struct_1409dc4a0_targetObj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409dc4a0_targetObj {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1409dc4a0_targetObj) == 0x1B, "Struct_1409dc4a0_targetObj layout");
}

namespace {
// Struct_1409dc4a0_vmBase: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_1409dc4a0_vmBase {
    unsigned char _pad_0[0x1A8];
    void* virtualMachine;  // 1A8  src: GUESS (medium)
    unsigned char _pad_1B0[0x120];
    unsigned char policy[0x8];  // 2D0  src: GUESS (low)
};
static_assert(sizeof(Struct_1409dc4a0_vmBase) == 0x2D8, "Struct_1409dc4a0_vmBase layout");
}

namespace {
// Struct_1409ddd80_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ddd80_a1_2 {
    unsigned char _pad_0[0x3B0];
    unsigned char fragmentSystem[0x8];  // 3B0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409ddd80_a1_2) == 0x3B8, "Struct_1409ddd80_a1_2 layout");
}

namespace {
// Struct_1409e04e0_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409e04e0_self_2 {
    unsigned char _pad_0[0xA0];
    void* virtualMachine;  // A0  src: GUESS (medium)
    unsigned char _pad_A8[0x50C];
    unsigned int lock;  // 5B4  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e04e0_self_2) == 0x5B8, "Struct_1409e04e0_self_2 layout");
}

namespace {
// Struct_1409dcfc0_sink: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409dcfc0_sink {
    unsigned char _pad_0[0x178];
    void* virtualMachine;  // 178  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409dcfc0_sink) == 0x180, "Struct_1409dcfc0_sink layout");
}

namespace {
// Struct_1409ddd80_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ddd80_a1 {
    unsigned char _pad_0[0x138];
    void* virtualMachine;  // 138  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ddd80_a1) == 0x140, "Struct_1409ddd80_a1 layout");
}

namespace {
// Struct_1409ddd80_actor: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409ddd80_actor {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409ddd80_actor) == 0x1B, "Struct_1409ddd80_actor layout");
}

namespace {
// Struct_1409d7080_cbData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409d7080_cbData {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* payloadCb;                        // 18  src: GUESS (low)
    long long objectToUnbind;                    // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409d7080_cbData) == 0x28, "Struct_1409d7080_cbData layout");
}

namespace {
// Struct_1409e04e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409e04e0_self {
    unsigned char _pad_0[0xA0];
    void* unkA0;  // A0
    unsigned char _pad_A8[0x120];
    unsigned char unk1C8[0x70];         // 1C8  src: SHAPE (embedded object: address only)
    unsigned char unk238[0x1F8];        // 238  src: SHAPE (embedded object: address only)
    unsigned char unk430[0x184];        // 430  src: SHAPE (embedded object: address only)
    unsigned int unk5B4;                // 5B4
    unsigned char _pad_5B8[0x8];
    void* unk5C0;  // 5C0
    unsigned char _pad_5C8[0x8];
    unsigned int unk5D0;  // 5D0
    unsigned char _pad_5D4[0x4];
    void* unk5D8;  // 5D8
    unsigned char _pad_5E0[0x8];
    unsigned int unk5E8;  // 5E8
    unsigned char _pad_5EC[0x4];
};
static_assert(sizeof(Struct_1409e04e0_self) == 0x5F0, "Struct_1409e04e0_self layout");
}
namespace {
struct Stream;
struct Variant;
}
namespace {
struct Stream_1409d7080;
}
extern "C" int BSStorage_PrepareStreamBuffer(Stream_1409d7080* s, unsigned long long n);  // 1402fec00
extern "C" void BSScript_Variable_FromObject_90830(unsigned* self, long long* srcObj);  // 141490830
extern "C" bool BSScript_Variable_WriteVariable(unsigned* self, char* stream, char* ctx);  // 141490c60
namespace {
struct Variant_1409d7080;
}
extern "C" void BSScript_Variable_Cleanup(Variant_1409d7080* v);  // 141491a00
namespace {
struct Stream_1409d7080 {
    void** vtbl;
    uint64_t unk08;
    char* buf;
    bool fast;
};

struct Variant_1409d7080 {
    union {
        uint64_t q0;
        uint32_t d0;
    };
    uint64_t q1;

    __forceinline Variant_1409d7080(long long* src) {
        q0 = 0;
        d0 = 0;
        q1 = 0;
        BSScript_Variable_FromObject_90830((unsigned*)this, src);
    }
    __forceinline ~Variant_1409d7080() {
        BSScript_Variable_Cleanup(this);
    }
};

__forceinline bool WriteByte(Stream_1409d7080* s, uint8_t val) {
    int err;  // src: GUESS (medium)
    if (s->fast && s->buf) {
        err = BSStorage_PrepareStreamBuffer(s, 1);
        if (!err) {
            char* b = s->buf;  // src: GUESS (medium)
            *(uint8_t*)(*(uint64_t*)(b + 0x10))++ = val;
        }
    } else {
        err = ((int (*)(void*, unsigned long long, unsigned char*))(*(const SkyrimScript__Store_vtbl**)s)->Write)(s, 1, &val);  // class: GUESS (confidence: low) (read, not recorded)
    }
    return err == 0;
}
}
struct BSStringPool__Entry;
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern "C" void BSRecursiveLock_Lock(unsigned* lock, unsigned spins);  // 1401b4d80
namespace {
struct OwnerLock {
    volatile unsigned* p;
    __forceinline OwnerLock(void* q) : p((volatile unsigned*)q) { BSRecursiveLock_Lock((unsigned*)q, 0); }
    __forceinline ~OwnerLock() {
        if (p) {
            _mm_lfence();
            if (p[0] == GetCurrentThreadId()) {
                if ((int)p[1] == 1) {
                    p[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&p[1], 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&p[1]);
                }
            }
        }
    }
};
}
extern "C" __declspec(thread) int _Init_thread_epoch;
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned long long sub_1409ba460(char* a, char* b);
extern "C" void SkyrimVM_RelayEvent(SkyrimVM* self, void* handleArg, void* relayCtx, void* arg4, void* arg5);  // 1409e3580
extern "C" char** BSFixedString_ctor_b0f90(char** out, const char* str);  // 140eb0f90
struct MemoryManager;
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" void BSFixedString_Release(clib::BSFixedString* str);  // 140eb1100
extern "C" void BSScript_IFunctionArguments_dtor(void** a);  // 141496cd0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_ae300();  // 1417ae300
extern "C" void BSFixedString_Release_On_ae310();  // 1417ae310
extern "C" void BSFixedString_Release_On_ae330();  // 1417ae330
extern "C" void BSFixedString_Release_On_ae340();  // 1417ae340
extern "C" char vtbl_141991b58[];
extern "C" char vtbl_141991ca8[];
extern "C" void* DAT_1432594e8;
extern "C" int DAT_1432594f0;
extern "C" void* DAT_1432594f8;
extern "C" int DAT_143259500;
extern "C" void* DAT_143259508;
extern "C" int DAT_143259510;
extern "C" void* DAT_143259518;
extern "C" int DAT_143259520;
namespace {

struct TagScope_1409dc4a0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1409dc4a0(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1409dc4a0() {
        *slot = old;
    }
};

struct BSFixedString {
    void* data;
    __forceinline BSFixedString(void* const* src) {
        BSFixedString_ctor_b1040(&data, src);
    }
    __forceinline ~BSFixedString() {
        reinterpret_cast<void (*)(void**)>(BSFixedString_Release)(&data);
    }
};

struct BaseArg {
    void* vtbl;
    __forceinline ~BaseArg() {
        BSScript_IFunctionArguments_dtor(&vtbl);
    }
};

struct ActorEquipArguments : BaseArg {
    void* arg1;
    void* arg2;
    void* vm;
    __forceinline ActorEquipArguments(void* a1, void* a2, void* v) {
        vtbl = vtbl_141991ca8;
        arg1 = a1;
        arg2 = a2;
        vm = v;
    }
};

struct ActorRef {
    char* ptr;
    __forceinline ActorRef(char* p) : ptr(p) {
        if (p) {
            _InterlockedIncrement((volatile long*)&((Struct_ptr_a0_4*)p)->unk28[0]);
        }
        ptr = p;
    }
    __forceinline ~ActorRef() {
        char* p = ptr;
        if (p) {
            char* refObj = (char*)&((Struct_ptr_a0_4*)p)->unk20[0];
            refs::Release((BSHandleRefObject*)refObj);
        }
    }
};

struct SingleActorArgument : BaseArg {
    ActorRef actor;
    void* vm;
    __forceinline SingleActorArgument(char* p, void* v) : actor(p), vm(v) {
        vtbl = vtbl_141991b58;
    }
};

struct EquipEvent {
    char* actor;
    unsigned int formId1;
    unsigned int formId2;
    unsigned short uid;
    unsigned char isEquip;
};

}
struct SkyrimVM;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char* DAT_1432595a8;
extern "C" int DAT_1432595b0;
extern "C" void* vtbl_141840210[];
extern "C" void BSScript_ZeroFunctionArguments_dtor(void** a);  // 141496cf0
extern "C" void dtor_1417ae060();
namespace {

struct TagScope_1409dcfc0 {
    unsigned old;
    __forceinline TagScope_1409dcfc0(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409dcfc0() {
        tls_memContext = old;
    }
};

struct ZeroFunctionArguments {
    void** vftable;
    __forceinline ZeroFunctionArguments() : vftable(vtbl_141840210) {}
    __forceinline ~ZeroFunctionArguments() {
        BSScript_ZeroFunctionArguments_dtor((void**)&vftable);
    }
};

struct InitGuard {
    int* g;
    __forceinline InitGuard(int* p) : g(p) { crt_Init_thread_header(p); }
    __forceinline ~InitGuard() {
        if (g) {}
    }
};

}
extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" unsigned char sub_1409b4dd0(char* self, unsigned key, char** outA, char** outB);
extern "C" long long sub_1409b4f30(char* self, unsigned key, char** foundOut, char** fallbackOut);
extern "C" __int64 sub_1409b5090(char* self, unsigned formId, char** outA, char** outB);
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0
extern "C" void BSFixedString_Release_On_ae260();  // 1417ae260
extern "C" void BSFixedString_Release_On_ae270();  // 1417ae270
extern "C" void BSFixedString_Release_On_ae280();  // 1417ae280
extern "C" char* DAT_143259678;
extern "C" int DAT_143259680;
extern "C" char* DAT_143259688;
extern "C" int DAT_143259690;
extern "C" char* DAT_143259698;
extern "C" int DAT_1432596a0;
extern "C" char vtbl_141991b88[];
namespace {

struct FixedStr {
    char* data;
    __forceinline FixedStr() {
        BSFixedString_ctor_b1040((void**)&data, (void* const*)InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~FixedStr() {
        BSFixedString_Release((clib::BSFixedString*)&data);
    }
};

struct TagScope_1409ddd80 {
    unsigned old;
    __forceinline TagScope_1409ddd80(unsigned tag) {
        old = tls_memContext;
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409ddd80() {
        tls_memContext = old;
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p && _InterlockedExchangeAdd((volatile long*)&((Struct_RefPtr_p*)p)->unk08[0], -1) == 1) {
            ((PolymorphicObject*)p)->DeletingDtor(1);
        }
    }
};

struct ActorRef_1409ddd80 {
    char* actor;
    __forceinline ActorRef_1409ddd80(char* a) : actor(a) {
        if (a) {
            _InterlockedIncrement((volatile long*)&((Struct_actor_a0*)a)->unk28[0]);
        }
        actor = a;
    }
    __forceinline ~ActorRef_1409ddd80() {
        if (actor) {
            char* rc = (char*)&((Struct_actor_a0*)actor)->unk20[0];
            if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)rc)->_refCount) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct BaseArg_1409ddd80 {
    void* vftable;
    __forceinline ~BaseArg_1409ddd80() {
        BSScript_IFunctionArguments_dtor(&vftable);
    }
};

struct SingleActorArg : BaseArg_1409ddd80 {
    ActorRef_1409ddd80 ref;
    void* vm;
    __forceinline SingleActorArg(char* a, void* v) : ref(a), vm(v) {
        vftable = vtbl_141991b58;
    }
};

struct SinglePackageArg : BaseArg_1409ddd80 {
    void* pkg;
    void* vm;
    __forceinline SinglePackageArg(void* p, void* v) : pkg(p), vm(v) {
        vftable = vtbl_141991b88;
    }
};

struct PackageEvent {
    char* actor;
    unsigned int pkgFormID;
    unsigned int eventType;
};

}
extern "C" bool SkyrimScript_FragmentSystem_GetQuestFragment(void* self, int a2, int a3, int a4, void* a5, void* a6);  // 1409b2f50
extern "C" void* EventCallbackAdapter_delete(void* self, char flags);  // 1409f06a0
extern "C" char vtbl_141991d38[];
namespace {

struct FixedStr_1409de4c0 {
    void* p;
    __forceinline FixedStr_1409de4c0() {
        BSFixedString_ctor_b1040(&p, (void* const*)InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~FixedStr_1409de4c0() {
        BSFixedString_Release((clib::BSFixedString*)&p);
    }
};

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct EventCallbackAdapter {
    void* vtbl;
    volatile long refCount;
    int pad0C;
    void* unk10;
    RefObj* sink;
    void* unk20;

    static __forceinline void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static __forceinline void operator delete(void*, size_t) noexcept {}

    __forceinline EventCallbackAdapter(void* a_unk10, RefObj* a_sink)
        : refCount(0), vtbl(vtbl_141991d38), unk10(a_unk10), sink(a_sink) {
        if (a_sink)
            _InterlockedIncrement(&a_sink->refCount);
        unk20 = nullptr;
        _InterlockedIncrement(&refCount);
    }
};

struct SmartPtr {
    EventCallbackAdapter* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        EventCallbackAdapter* c = p;
        if (c && _InterlockedExchangeAdd(&c->refCount, -1) == 1)
            ((PolymorphicObject*)c)->DeletingDtor(1);
    }
    __forceinline void reset(EventCallbackAdapter* n) {
        EventCallbackAdapter* old = p;
        if (n != old) {
            if (n)
                _InterlockedIncrement(&n->refCount);
            p = n;
            if (old && _InterlockedExchangeAdd(&old->refCount, -1) == 1)
                ((PolymorphicObject*)old)->DeletingDtor(1);
        }
    }
};

struct ZeroArgs {
    void* vtbl;
    __forceinline ZeroArgs() : vtbl(((char*)vtbl_141840210)) {}
    __forceinline ~ZeroArgs() {
        BSScript_ZeroFunctionArguments_dtor(&vtbl);
    }
};

struct RequestData {
    RefObj* cb;
    unsigned formId;
    uint16_t unk0C;
    uint8_t unk0E;
};

}
extern "C" bool sub_1409b40a0(char* self, unsigned key, void* outValueSlot, void* outResultSlot);
extern "C" bool sub_1409b41f0(char* self, unsigned key, char** outFirst, char** outSecond);
namespace {

struct FixedStr_1409de930 {
    void* p;
    __forceinline FixedStr_1409de930() {
        BSFixedString_ctor_b1040(&p, (void* const*)InputEvent_QUserEvent_7eed0());
    }
    __forceinline ~FixedStr_1409de930() {
        BSFixedString_Release((clib::BSFixedString*)&p);
    }
};

struct TagScope_1409de930 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1409de930(unsigned tag) {
        unsigned* s = &tls_memContext;
        slot = s;
        old = *s;
        *s = tag;
    }
    __forceinline ~TagScope_1409de930() {
        *slot = old;
    }
};

struct RefObj_1409de930 {
    void (**vtbl)(void*, unsigned);
    volatile long refCount;
};

struct SmartPtr_1409de930 {
    RefObj_1409de930* p;
    __forceinline SmartPtr_1409de930() : p(nullptr) {}
    __forceinline ~SmartPtr_1409de930() {
        RefObj_1409de930* c = p;
        if (c) refs::Release((refs::CountedObject*)c);
    }
    __forceinline void reset_1409de930(RefObj_1409de930* n) {
        RefObj_1409de930* c = p;
        if (n != c) {
            if (n)
                _InterlockedIncrement(&n->refCount);
            p = n;
            if (c) refs::Release((refs::CountedObject*)c);
        }
    }
};

struct Req {
    RefObj_1409de930* cb;
    unsigned id;
    unsigned flag;
};

struct EventCallbackAdapter_1409de930 {
    void* vtbl;
    volatile long refCount;
    unsigned pad;
    void* unk10;
    RefObj_1409de930* cb;
    void* unk20;

    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline EventCallbackAdapter_1409de930(char* a1, Req* a2) {
        refCount = 0;
        vtbl = vtbl_141991d38;
        unk10 = (char*)&((SkyrimVM*)a1)->logger.sinks.size;
        cb = a2->cb;
        RefObj_1409de930* c = a2->cb;
        if (c)
            _InterlockedIncrement(&c->refCount);
        unk20 = nullptr;
        _InterlockedIncrement(&refCount);
    }
};

struct ZeroArgs_1409de930 {
    void* vtbl;
    __forceinline ZeroArgs_1409de930() : vtbl(((char*)vtbl_141840210)) {}
    __forceinline ~ZeroArgs_1409de930() {
        BSScript_ZeroFunctionArguments_dtor(&vtbl);
    }
};

}
extern "C" unsigned long long SkyrimScript_HandlePolicy_GetHandleForFormID(char* a);  // 1409ba420
extern "C" void sub_1409bbfc0(void* self, unsigned long long a2, unsigned long long a3);
extern "C" int SkyrimScript_ObjectBindPolicy_HandleObjectDeletion(void* self, unsigned long long key);  // 1409bc750
extern "C" unsigned long SkyrimScript_Profiler_UnregisterObjectForProfile(char* self, unsigned long long key);  // 1409c3e40
extern "C" int sub_1409c3f30(char* self, unsigned long long key, unsigned long long value);
extern "C" unsigned SkyrimVM_UnregisterObjectHandle(char* self, void* key);  // 1409da9f0
extern "C" void operator_delete_sized(void* p, size_t size);  // 1415a743c
namespace {

struct TagScope_1409e04e0 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1409e04e0(unsigned tag) {
        slot = &tls_memContext;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope_1409e04e0() {
        *slot = old;
    }
};

struct SpinLockGuard {
    unsigned* lock;
    __forceinline SpinLockGuard(unsigned* l) : lock(l) {
        BSRecursiveLock_Lock(l, 0);
    }
    __forceinline ~SpinLockGuard() {
        unsigned* l = lock;
        if (l) {
            _mm_lfence();
            if (l[0] == GetCurrentThreadId()) {
                if (l[1] == 1) {
                    l[0] = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)(l + 1), 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)(l + 1));
                }
            }
        }
    }
};

struct RefItem {
    volatile long refCount;
    unsigned pad4;
    unsigned long long unk8;
    unsigned long long val10;
};

struct SmartPtr_1409e04e0 {
    RefItem* p;
    __forceinline SmartPtr_1409e04e0() : p(nullptr) {}
    __forceinline ~SmartPtr_1409e04e0() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                operator_delete_sized(p, 0x18);
            }
        }
    }
};

struct InputParam {
    unsigned id0;
    unsigned id1;
    unsigned id2;
    unsigned short w0;
    unsigned short w1;
};

}
// Opaque_1409db4e0_v9: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409db4e0_v9;
extern "C" char* DAT_143259418;
#define GUARD (*(int*)((char*)&g_strOnRead + 8))  // retail 0x143259420
extern "C" void BSFixedString_Release_On_ae010();  // 1417ae010
namespace {

struct TagScope_1409db4e0 {
    unsigned old;
    __forceinline TagScope_1409db4e0(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409db4e0() {
        tls_memContext = old;
    }
};

struct ZeroFuncArgs {
    void* vftable;
    __forceinline ZeroFuncArgs() : vftable(vtbl_141840210) {}
    __forceinline ~ZeroFuncArgs() {
        BSScript_ZeroFunctionArguments_dtor(&vftable);
    }
};

struct InitGuard_1409db4e0 {
    int* g;
    __forceinline InitGuard_1409db4e0(int* p) : g(p) {}
    __forceinline ~InitGuard_1409db4e0() {
        if (g) crt_Init_thread_footer(g);
    }
};

}
namespace {
// Struct_1409de760_vmBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409de760_vmBase {
    unsigned char _pad_0[0x118];
    void* virtualMachine;  // 118  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409de760_vmBase) == 0x120, "Struct_1409de760_vmBase layout");
}
extern "C" char DAT_1432596b0[];
extern "C" char DAT_1432596a8[];
extern "C" char DAT_141840210[];
extern "C" char DAT_14369a278[];
extern "C" void BSFixedString_Release_On_ae110(void);  // 1417ae110
namespace {
struct TagScope_1409de760 {
    unsigned* slot;
    unsigned old;
    TagScope_1409de760(unsigned* s, unsigned v) : slot(s), old(*s) { *s = v; }
    ~TagScope_1409de760() { *slot = old; }
};
}
namespace {
// Struct_1409e0840_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e0840_self {
    unsigned char _pad_0[0x98];
    void* virtualMachine;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e0840_self) == 0xA0, "Struct_1409e0840_self layout");
}
extern "C" void dtor_1417ae0c0();
extern "C" char* DAT_143259528;
extern "C" int DAT_143259530;
namespace {

struct TagScope_1409e0840 {
    unsigned old;
    __forceinline TagScope_1409e0840(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409e0840() {
        tls_memContext = old;
    }
};

struct ZeroFunctionArguments_1409e0840 {
    void* vftbl;
    __forceinline ZeroFunctionArguments_1409e0840() : vftbl(vtbl_141840210) {}
    __forceinline ~ZeroFunctionArguments_1409e0840() {
        ((void (*)(void* a))BSScript_ZeroFunctionArguments_dtor)(&vftbl);
    }
};

struct UnwindInit {
    int* g;
    __forceinline ~UnwindInit() {
        if (g) ((void (*)(void* guard))crt_Init_thread_footer)(g);
    }
};

}
namespace {
// Struct_1409e0990_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e0990_self {
    unsigned char _pad_0[0x90];
    void* vmRef;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_1409e0990_self) == 0x98, "Struct_1409e0990_self layout");
}
extern "C" void BSFixedString_Release_On_ae190();  // 1417ae190
extern "C" void* vtbl_141991cd8[];
extern "C" char* DAT_143259538;
extern "C" int DAT_143259540;
namespace {

struct TagScope_1409e0990 {
    unsigned old;
    __forceinline TagScope_1409e0990(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409e0990() {
        tls_memContext = old;
    }
};

struct AmiiboEvent {
    int f0;
    uint16_t f4;
    uint16_t f6;
    int f8;
    int fc;
};

struct AmiiboTouchArguments {
    void* vtbl;
    int a0;
    int a1;
    int a2;
    int a3;
    void* vm;

    __forceinline AmiiboTouchArguments(const AmiiboEvent* ev, void* v)
        : vtbl(vtbl_141991cd8),
          a0(ev->f0),
          a1(ev->f4),
          a2(ev->f6),
          a3(ev->fc),
          vm(v) {}

    __forceinline ~AmiiboTouchArguments() {
        ((void (*)(void* a))BSScript_IFunctionArguments_dtor)(&vtbl);
    }
};

}
struct TESForm;
struct Opaque_1409e1160_handle;
extern "C" void BSFixedString_Release_On_ae120();  // 1417ae120
extern "C" char vtbl_141991bb8[];
extern "C" char* DAT_143259738;
extern "C" int DAT_143259740;
namespace {
struct TagScope_1409e1160 {
    unsigned old;
    __forceinline TagScope_1409e1160(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409e1160() {
        tls_memContext = old;
    }
};

struct AnimationEventArguments {
    void* vftable;
    void* f08;
    char* str;
    void* f18;

    __forceinline AnimationEventArguments(void* obj, void* const* srcStr, void* vm)
        : vftable(vtbl_141991bb8), f08(obj) {
        ((void* (*)(void* dst, void* src))BSFixedString_ctor_b1040)(&str, (void*)srcStr);
        f18 = vm;
    }
    __forceinline ~AnimationEventArguments() {
        ((void (*)(void* str))BSFixedString_Release)(&str);
        ((void (*)(void* a))BSScript_IFunctionArguments_dtor)(&vftable);
    }
};
}
extern "C" char* DAT_143259788;
extern "C" int DAT_143259790;
extern "C" void* vtbl_1419922b8[];
extern "C" void BSFixedString_Release_On_adcc0();  // 1417adcc0
// 1417adcc0
namespace {

struct TagScope_1409e1880 {
    unsigned old;
    __forceinline TagScope_1409e1880(unsigned tag) : old(tls_memContext) {
        tls_memContext = tag;
    }
    __forceinline ~TagScope_1409e1880() {
        tls_memContext = old;
    }
};

struct InitGuard_1409e1880 {
    int* g;
    __forceinline ~InitGuard_1409e1880() {
        if (g) ((void (*)(void* guard))crt_Init_thread_footer)(g);
    }
};

struct SingleSimpleArgumentBool {
    void** vftable;
    bool val;
    void* vm;
    __forceinline SingleSimpleArgumentBool(bool v, void* m)
        : vftable(vtbl_1419922b8), val(v), vm(m) {}
    __forceinline ~SingleSimpleArgumentBool() {
        ((void (*)(void* a))BSScript_IFunctionArguments_dtor)(this);
    }
};

}

// sub_1409d7080  name: SkyrimVM::SaveStackCallback  // src: LE_MAP (?SaveStackCallback@SkyrimVM@@UBE_NAAVBSStorage@@ABV?$BSTSmartPointer@VIStackCallbackFunctor@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "Attempting to save callback that cannot be saved")
// sub_1409d7080: serializes a script callback and its optional Variant payload to a stream
bool SkyrimVM::SaveStackCallback(void* stream__p, void** callbackSlot /* src: GUESS (medium) */) {
    SKD_FN(1409d7080);
    Stream_1409d7080* stream /* src: GUESS (high) */ = (Stream_1409d7080*)stream__p;
    bool res = true;  // src: GUESS (medium) (overall write result)
    void* cb = *callbackSlot;
    if (cb) {
        if (((BSScript__IStackCallbackFunctor*)cb)->CanSave()) {
            Struct_1409d7080_cbData* cbData = (Struct_1409d7080_cbData*)*callbackSlot;  // src: GUESS (medium) (callback record: +0x18 payload obj, +0x20 variant)
            BSScript__IVMSaveLoadInterface* ctx = (BSScript__IVMSaveLoadInterface*)((SkyrimVM*)((char*)this - 0x8))->saveLoadInterface;  // src: GUESS (medium) (context passed to save helper)
            long long* varPtr = &cbData->objectToUnbind;  // src: GUESS (medium) (optional variant payload)
            uint8_t flags;  // src: GUESS (medium) (bit 0: has payload, bit 1: has variant)
            if (cbData->payloadCb) {
                flags = (*varPtr != 0) ? 3 : 1;
            } else {
                flags = (*varPtr != 0) ? 2 : 0;
            }
            res = WriteByte(stream, flags);
            if (res) {
                REFREventCallbacks__IEventCallback* payloadCb = (REFREventCallbacks__IEventCallback*)cbData->payloadCb;  // src: GUESS (medium) (nested save callback)
                if (payloadCb) {
                    res = payloadCb->Save(stream);
                }
            }
            if (res && *varPtr) {
                Variant_1409d7080 v(varPtr);
                res = BSScript_Variable_WriteVariable((unsigned*)&v, (char*)stream, (char*)ctx);
            }
            if (cb) {
                return res;
            }
        } else {
            _A0xa5eef477__StageItemFinishedCallback* logger = *(_A0xa5eef477__StageItemFinishedCallback**)(bool*)&((SkyrimVM*)((char*)this - 0x8))->impl;  // src: GUESS (low) (logs via vtbl+0x18) [retyped logger -> _A0xa5eef477__StageItemFinishedCallback: GUESS (confidence: medium), read off the code]
            (*(void (**)(void*, const char*, uint64_t))(*(char**)logger + 0x18))(
                logger, "Attempting to save callback that cannot be saved", 2);
        }
    }
    return WriteByte(stream, 0);
}

// sub_1409dae10  name: SkyrimVM::QueuePostRenderCall  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1409dae10 -- under alloc-tag scope 0x14 and the recursive owner lock at +0x88f0: ask the handler
// at +0x8900 (vslot 1) whether it accepts *key (non-null) and return that as a bool.
bool SkyrimVM::QueuePostRenderCall(void** key /* src: GUESS (medium) */) {
    SKD_FN(1409dae10);
    TagScope t(0x14);  // src: GUESS (low)
    OwnerLock lk((char*)&this->postRenderQueueLock);  // src: GUESS (medium)
    bool accepted = false;  // src: GUESS (medium)
    if (*key != 0) {
        void** handler = (void**)this->postRenderQueueToWriteTo;  // src: GUESS (medium)
        if (((char (*)(void*, void*))(*(const BSTMessageQueue_vtbl**)handler)->Push)(handler, key)) accepted = true;  // class: RECORDED (receiver seen in the original game)
    }
    return accepted;  // src: GUESS (low)
}

// sub_1409dc4a0  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESEquipEvent@@PAV?$BSTEventSource@UTESEquipEvent@@@@@Z, matched by unique string "OnObjectUnequipped")
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409dc4a0: Papyrus equip/unequip event dispatcher (OnObjectEquipped/Unequipped, OnEquipped/Unequipped)
__int64 SkyrimVM::ProcessEvent(TESEquipEvent* evt__p) {
    SKD_FN(1409dc4a0);
    Struct_1409dc4a0_vmBase* vmBase /* src: GUESS (low) */ = (Struct_1409dc4a0_vmBase*)this;
    TESEquipEvent* evt /* src: GUESS (medium) */ = evt__p;
    TagScope_1409dc4a0 tagScope(0x14);

    if (SkyrimVM_ProcessEvent_dc4a0_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dc4a0_guard);
        if (SkyrimVM_ProcessEvent_dc4a0_guard == -1) {
            BSFixedString_ctor_b0f90(reinterpret_cast<char**>(&g_strOnObjectEquipped), "OnObjectEquipped");
            crt_atexit(BSFixedString_Release_On_ae300);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dc4a0_guard);
        }
    }
    if (SkyrimVM_ProcessEvent_dc4a0_guard_2 > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dc4a0_guard_2);
        if (SkyrimVM_ProcessEvent_dc4a0_guard_2 == -1) {
            BSFixedString_ctor_b0f90(reinterpret_cast<char**>(&g_strOnObjectUnequipped), "OnObjectUnequipped");
            crt_atexit(BSFixedString_Release_On_ae310);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dc4a0_guard_2);
        }
    }

    BSFixedString eventName1(evt->equipped ? &g_strOnObjectEquipped : &g_strOnObjectUnequipped);  // src: GUESS (medium)

    TESForm* obj1 = TESForm_GetFormByNumericID(evt->originalRefr);
    char* targetObj = obj1 ? (char*)obj1->AsReference2() : nullptr;  // src: GUESS (medium)

    char* policy = (char*)vmBase->policy;  // src: GUESS (medium)
    void* handle1 = (void*)((BSScript__IObjectHandlePolicy*)policy)->GetHandleForObject(evt->actor->formType, (void*)evt->actor);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)

    TESForm* obj2 = TESForm_GetFormByNumericID(evt->baseObject);
    void* vm = vmBase->virtualMachine;  // src: GUESS (medium)

    {
        ActorEquipArguments args(obj2, targetObj, vm);  // src: GUESS (medium)
        ((BSScript__IVirtualMachine*)vm)->SendEvent((uint64_t)handle1, (void*)&eventName1, (void*)&args);  // class: RECORDED (receiver seen in the original game)
        SkyrimVM_RelayEvent((SkyrimVM*)((char*)vmBase - 0x68), handle1, &eventName1, &args, nullptr);
    }

    if (evt->uniqueID || targetObj) {
        if (SkyrimVM_ProcessEvent_dc4a0_guard_3 > _Init_thread_epoch) {
            crt_Init_thread_header(&SkyrimVM_ProcessEvent_dc4a0_guard_3);
            if (SkyrimVM_ProcessEvent_dc4a0_guard_3 == -1) {
                BSFixedString_ctor_b0f90(reinterpret_cast<char**>(&g_SkyrimVM_ProcessEvent_dc4a0_data), "OnEquipped");
                crt_atexit(BSFixedString_Release_On_ae330);
                crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dc4a0_guard_3);
            }
        }
        if (SkyrimVM_ProcessEvent_dc4a0_guard_4 > _Init_thread_epoch) {
            crt_Init_thread_header(&SkyrimVM_ProcessEvent_dc4a0_guard_4);
            if (SkyrimVM_ProcessEvent_dc4a0_guard_4 == -1) {
                BSFixedString_ctor_b0f90(reinterpret_cast<char**>(&g_SkyrimVM_ProcessEvent_dc4a0_data_2), "OnUnequipped");
                crt_atexit(BSFixedString_Release_On_ae340);
                crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dc4a0_guard_4);
            }
        }

        BSFixedString eventName2(evt->equipped ? &g_SkyrimVM_ProcessEvent_dc4a0_data : &g_SkyrimVM_ProcessEvent_dc4a0_data_2);  // src: GUESS (medium)

        unsigned short uid = evt->uniqueID;
        if (uid) {
            unsigned int actorFormId = evt->actor->formID;  // src: GUESS (medium)
            unsigned long long itemHandle = sub_1409ba460(
                reinterpret_cast<char*>(static_cast<uintptr_t>(uid)),
                reinterpret_cast<char*>(static_cast<uintptr_t>(actorFormId)));
            void* itemVm = vmBase->virtualMachine;  // src: GUESS (medium)
            SingleActorArgument args(((char*)evt->actor), itemVm);
            ((BSScript__IVirtualMachine*)itemVm)->SendEvent(itemHandle, (void*)&eventName2, (void*)&args);  // class: RECORDED (receiver seen in the original game)
        }

        if (targetObj) {
            char* policy2 = (char*)vmBase->policy;  // src: GUESS (medium)
            void* handle2 = (void*)((BSScript__IObjectHandlePolicy*)policy2)->GetHandleForObject(((Struct_1409dc4a0_targetObj*)targetObj)->formType, (void*)targetObj);  // src: GUESS (medium); class: RECORDED (receiver seen in the original game)
            if (uid) {
                void* relayVm = vmBase->virtualMachine;  // src: GUESS (medium)
                SingleActorArgument args(((char*)evt->actor), relayVm);
                SkyrimVM_RelayEvent((SkyrimVM*)((char*)vmBase - 0x68), handle2, &eventName2, &args, nullptr);
            } else {
                void* relayVm = vmBase->virtualMachine;  // src: GUESS (medium)
                SingleActorArgument args(((char*)evt->actor), relayVm);
                void* sendVm = vmBase->virtualMachine;  // src: GUESS (medium)
                ((BSScript__IVirtualMachine*)sendVm)->SendEvent((uint64_t)handle2, (void*)&eventName2, (void*)&args);  // class: RECORDED (receiver seen in the original game)
                SkyrimVM_RelayEvent((SkyrimVM*)((char*)vmBase - 0x68), handle2, &eventName2, &args, nullptr);
            }
        }
    }

    return 0;
}

// sub_1409dcfc0  name: SkyrimVM::ProcessEvent  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESLoadGameEvent>; the name our header has for it from CommonLib)
// sub_1409dcfc0: dispatches "OnPlayerLoadGame" event to SkyrimVM with ZeroFunctionArguments
int64_t SkyrimVM::ProcessEvent() {
    SKD_FN(1409dcfc0);
    Struct_1409dcfc0_sink* sink /* src: GUESS (medium) (BSTEventSink subobject at SkyrimVM+0x98) */ = (Struct_1409dcfc0_sink*)this;
    // one-time init of the event name string (static-init guard)
    if (SkyrimVM_ProcessEvent_dcfc0_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_dcfc0_guard);
        if (SkyrimVM_ProcessEvent_dcfc0_guard == -1) {
            try {
                BSFixedString_ctor_b0f90(&g_strOnPlayerLoadGame, "OnPlayerLoadGame");
                crt_atexit(dtor_1417ae060);
            } catch (...) {
                throw;
            }
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_dcfc0_guard);
        }
    }

    TagScope_1409dcfc0 tag(0x14);  // src: GUESS (medium) (scoped TLS alloc tag while dispatching)

    BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)sink->virtualMachine;  // src: GUESS (medium) (VM pointer stored in sink's owner)
    BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (low) (handle policy from VM)
    uint8_t type = g_pPlayer->formType;  // src: GUESS (medium) (type byte of the player ref)
    void* handle = (void*)policy->GetHandleForObject(type, g_pPlayer);  // src: GUESS (medium) (VM handle for the player)  retail: r8 = the player (Hex-Rays drops it)

    ZeroFunctionArguments args;  // src: GUESS (high) (zero-argument functor passed to the event)
    vm = (BSScript__IVirtualMachine*)sink->virtualMachine;
    vm->SendEvent((uint64_t)handle, &g_strOnPlayerLoadGame, &args);
    SkyrimVM_RelayEvent((SkyrimVM*)((char*)sink - 0x98), handle, &g_strOnPlayerLoadGame, &args, nullptr);

    return 0;
}

// sub_1409ddd80  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESPackageEvent@@PAV?$BSTEventSource@UTESPackageEvent@@@@@Z, matched by unique string "OnPackageChange")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409ddd80: TESPackageEventHandler::ReceiveEvent (dispatches OnPackageStart/OnPackageEnd/OnPackageChange to Papyrus VM)
__int64 SkyrimVM::ReceiveEvent(void* a2__p) {
    SKD_FN(1409ddd80);
    Struct_1409ddd80_a1* vmBase = (Struct_1409ddd80_a1*)this;
    PackageEvent* event = (PackageEvent*)a2__p;
    if (SkyrimVM_ProcessEvent_ddd80_guard > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_ddd80_guard);
        if (SkyrimVM_ProcessEvent_ddd80_guard == -1) {
            BSFixedString_ctor_b0f90(&g_strOnPackageStart, "OnPackageStart");
            crt_atexit(BSFixedString_Release_On_ae280);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_ddd80_guard);
        }
    }
    if (SkyrimVM_ProcessEvent_ddd80_guard_2 > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_ddd80_guard_2);
        if (SkyrimVM_ProcessEvent_ddd80_guard_2 == -1) {
            BSFixedString_ctor_b0f90(&g_strOnPackageEnd, "OnPackageEnd");
            crt_atexit(BSFixedString_Release_On_ae270);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_ddd80_guard_2);
        }
    }
    if (SkyrimVM_ProcessEvent_ddd80_guard_3 > _Init_thread_epoch) {
        crt_Init_thread_header(&SkyrimVM_ProcessEvent_ddd80_guard_3);
        if (SkyrimVM_ProcessEvent_ddd80_guard_3 == -1) {
            BSFixedString_ctor_b0f90(&g_strOnPackageChange, "OnPackageChange");
            crt_atexit(BSFixedString_Release_On_ae260);
            crt_Init_thread_footer(&SkyrimVM_ProcessEvent_ddd80_guard_3);
        }
    }

    FixedStr nameText;
    FixedStr valueText;
    FixedStr eventName;

    unsigned char hasScript;
    unsigned int type = event->eventType;
    if (type == 0) {
        BSFixedString_assign_b11e0(&eventName.data, &g_strOnPackageStart);
        hasScript = sub_1409b4dd0((char*)((Struct_1409ddd80_a1_2*)vmBase)->fragmentSystem, event->pkgFormID, &nameText.data, &valueText.data);
    } else if (type == 1) {
        BSFixedString_assign_b11e0(&eventName.data, &g_strOnPackageEnd);
        hasScript = sub_1409b4f30((char*)((Struct_1409ddd80_a1_2*)vmBase)->fragmentSystem, event->pkgFormID, &nameText.data, &valueText.data);
    } else {
        BSFixedString_assign_b11e0(&eventName.data, &g_strOnPackageChange);
        hasScript = sub_1409b5090((char*)((Struct_1409ddd80_a1_2*)vmBase)->fragmentSystem, event->pkgFormID, &nameText.data, &valueText.data);
    }

    TESForm* pkg = TESForm_GetFormByNumericID(event->pkgFormID);
    if (!pkg || pkg->formType != 0x4f) {
        pkg = nullptr;
    }

    {
        TagScope_1409ddd80 tag(0x14);
        if (hasScript && pkg) {
            BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)vmBase->virtualMachine;
            void* policy = vm->GetObjectHandlePolicy1();
            unsigned long long handle = ((BSScript__IObjectHandlePolicy*)policy)->GetHandleForObject(pkg->formType, pkg);
            BSScript__IVirtualMachine* sendVm = (BSScript__IVirtualMachine*)vmBase->virtualMachine;
            RefPtr outObj;
            {
                SingleActorArg actorArg(event->actor, sendVm);
                sendVm->DispatchMethodCall2(handle, &nameText.data, &valueText.data, &actorArg, &outObj.p);
            }
        }

        BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)vmBase->virtualMachine;
        void* policy = vm->GetObjectHandlePolicy1();
        unsigned long long actorHandle = ((BSScript__IObjectHandlePolicy*)policy)->GetHandleForObject(((Struct_1409ddd80_actor*)event->actor)->formType, event->actor);
        BSScript__IVirtualMachine* relayVm = (BSScript__IVirtualMachine*)vmBase->virtualMachine;
        {
            SinglePackageArg pkgArg(((char*)pkg), relayVm);
            relayVm->SendEvent(actorHandle, &eventName.data, &pkgArg);
            SkyrimVM_RelayEvent((SkyrimVM*)((char*)vmBase - 0xd8), (void*)actorHandle, &eventName.data, &pkgArg, nullptr);
        }
    }

    return 0;
}

// sub_1409de4c0  name: SkyrimVM::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESQuestStageEvent>; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409de4c0: dispatches a zero-argument Papyrus callback with an optional EventCallbackAdapter
int SkyrimVM::ProcessEvent(TESQuestStageEvent* req__p) {
    SKD_FN(1409de4c0);
    // `this` is the BSTEventSink sub-object at +0xF0 (retail: SkyrimVM's vtable for BSTEventSink, slot 0x1); the object is `outer`
    SkyrimVM* outer = reinterpret_cast<SkyrimVM*>(reinterpret_cast<char*>(this) - 0xF0);
    TESQuestStageEvent* req /* src: GUESS (medium) */ = req__p;
    FixedStr_1409de4c0 str1;  // src: GUESS (low)
    FixedStr_1409de4c0 str2;  // src: GUESS (low)

    // self+0x398 is the object-bind policy block inside SkyrimVM
    if (SkyrimScript_FragmentSystem_GetQuestFragment(&outer->fragmentSystem, req->formID, req->stage, req->itemIndex, &str1, &str2)) {
        TESForm* obj = TESForm_GetFormByNumericID(req->formID);
        if (obj) {
            unsigned* tlsSlot = &tls_memContext;  // src: GUESS (medium)
            unsigned oldTag = *tlsSlot;  // src: GUESS (medium)
            *tlsSlot = 0x14;

            SmartPtr sp;  // src: GUESS (medium)
            if (req->finishedCallback) {
                EventCallbackAdapter* adapter = new EventCallbackAdapter((char*)&outer->objectBindPolicy.__vftable, (RefObj*)req->finishedCallback);  // src: GUESS (medium)
                sp.reset(adapter);
                if (adapter && _InterlockedExchangeAdd(&adapter->refCount, -1) == 1)
                    ((PolymorphicObject*)adapter)->DeletingDtor(1);
            }

            BSScript__IVirtualMachine* vm = outer->impl;  // src: COMMONLIB (SkyrimVM::impl, outer+0x210 = sink+0x120)
            BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();  // src: GUESS (medium)
            u64 handle = policy->GetHandleForObject(obj->formType, obj);  // src: GUESS (medium)

            BSScript__IVirtualMachine* sendVm = outer->impl;  // src: COMMONLIB (SkyrimVM::impl)
            bool ok;  // src: GUESS (medium)
            {
                ZeroArgs args;  // src: GUESS (medium)
                ZeroArgs& argsRef = args;  // src: GUESS (medium)
                ok = sendVm->DispatchMethodCall2(handle, &str1, &str2, &argsRef, &sp);
            }

            sp.~SmartPtr();
            sp.p = nullptr;
            *tlsSlot = oldTag;

            if (ok)
                return 0;
        }
    }

    if (req->finishedCallback) {
        ((REFREventCallbacks__IEventCallback*)req->finishedCallback)->operator_();
    }
    return 0;
}

// sub_1409de930  name: SkyrimVM::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESSceneEvent>; the LE vtable of the class has the same number of slots and this function there)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409de930: dispatches a zero-arg Papyrus event with optional EventCallbackAdapter
__int64 SkyrimVM::SendEvent(void* req__p) {
    SKD_FN(1409de930);
    Req* req /* src: GUESS (high) */ = (Req*)req__p;
    FixedStr_1409de930 nameText;
    FixedStr_1409de930 valueText;

    bool ok;
    if (req->flag)
        ok = sub_1409b41f0((char*)SCATTER_BODY(&this->handlePolicy.unk40), req->id, (char**)&nameText, (char**)&valueText);
    else
        ok = sub_1409b40a0((char*)SCATTER_BODY(&this->handlePolicy.unk40), req->id, &nameText, &valueText);

    if (ok) {
        TESForm* form = TESForm_GetFormByNumericID(req->id);  // src: GUESS (medium) lookup by id
        if (form) {
            TagScope_1409de930 tag(0x14);
            SmartPtr_1409de930 sp;
            if (req->cb) {
                RefObj_1409de930* adapter = (RefObj_1409de930*)new EventCallbackAdapter_1409de930(((char*)this), req);  // src: GUESS (medium) per-event callback object
                sp.reset_1409de930(adapter);
                if (adapter && _InterlockedExchangeAdd(&adapter->refCount, -1) == 1)
                    ((PolymorphicObject*)adapter)->DeletingDtor(1);
            }
            BSScript__IVirtualMachine* vm = *(BSScript__IVirtualMachine**)&((Struct_1409de930_a0*)this)->virtualMachine;  // src: GUESS (medium) VM pointer slot
            BSScript__IObjectHandlePolicy* policy = (BSScript__IObjectHandlePolicy*)vm->GetObjectHandlePolicy1();
            unsigned long long handle = policy->GetHandleForObject(form->formType, form);
            BSScript__IVirtualMachine* sendVm = *(BSScript__IVirtualMachine**)&((Struct_1409de930_a0*)this)->virtualMachine;
            bool sent;
            {
                ZeroArgs_1409de930 args;
                sent = sendVm->DispatchMethodCall2(handle, &nameText, &valueText, &args, &sp);
            }
            if (sent)
                return 0;
        }
    }

    RefObj_1409de930* cb = req->cb;  // src: GUESS (medium) event callback
    if (cb)
        ((REFREventCallbacks__IEventCallback*)cb)->operator_();

    return 0;
}

// sub_1409e04e0  name: SkyrimVM::ProcessEvent  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSTEventSink<TESUniqueIDChangeEvent>; the LE vtable of the same class and base has the same number of slots (2) and this function there)
// Reconstruct sub_1409e04e0: processes a pair of handle/form IDs, updating internal registries and refcounted node entries under a spinlock.
__int64 SkyrimVM::ProcessEvent(TESUniqueIDChangeEvent* inputs__p) {
    SKD_FN(1409e04e0);
    SkyrimVM* self /* src: GUESS (medium) */ = this;
    TESUniqueIDChangeEvent* inputs /* src: GUESS (medium) */ = inputs__p;
    TagScope_1409e04e0 tag(0x14);

    // Vtable slots 0x18 and 0x48/0x50 belong to the sub-object at self+0x1C8.
    SkyrimScript__HandlePolicy* subObj = (SkyrimScript__HandlePolicy*)&(*(unsigned char(*)[112])(&self->sinks.size));  // src: GUESS (low) [retyped subObj -> SkyrimScript__HandlePolicy: GUESS (confidence: medium), read off the code]
    (unsigned long long)subObj->EmptyHandle();
    subObj->EmptyHandle();

    bool isZero0 = false;  // src: GUESS (high)
    bool isZero1 = false;  // src: GUESS (high)

    unsigned long long handle0;  // src: GUESS (medium)
    if (inputs->oldUniqueID) {
        handle0 = sub_1409ba460((char*)(uintptr_t)inputs->oldUniqueID, (char*)(uintptr_t)inputs->oldBaseID);
    } else {
        unsigned id = inputs->oldBaseID;  // src: GUESS (medium)
        isZero0 = (id == 0);
        handle0 = SkyrimScript_HandlePolicy_GetHandleForFormID((char*)(uintptr_t)id);
    }

    unsigned long long handle1;  // src: GUESS (medium)
    if (inputs->newUniqueID) {
        handle1 = sub_1409ba460((char*)(uintptr_t)inputs->newUniqueID, (char*)(uintptr_t)inputs->newBaseID);
    } else {
        unsigned id = inputs->newBaseID;  // src: GUESS (medium)
        isZero1 = (id == 0);
        handle1 = SkyrimScript_HandlePolicy_GetHandleForFormID((char*)(uintptr_t)id);
    }

    unsigned long long handle1Copy = handle1;  // src: GUESS (low)
    unsigned long long target = isZero1 ? handle0 : handle1;  // src: GUESS (medium)

    unsigned long long cur = subObj->EmptyHandle();  // src: GUESS (medium)
    SkyrimScript__ObjectBindPolicy* targetRegistry = (SkyrimScript__ObjectBindPolicy*)&(*(unsigned char(*)[504])(&self->memoryPagePolicy.maxAllocatedMemory));  // src: GUESS (low)
    if (target != cur) {
        SkyrimScript_Profiler_UnregisterObjectForProfile((char*)&(*(unsigned char(*)[388])(&self->objectBindPolicy.unk60.entries)), target);
        SkyrimVM_UnregisterObjectHandle((char*)self - 0x170, (void*)target);
        SkyrimScript_ObjectBindPolicy_HandleObjectDeletion(targetRegistry, target);
    }

    if (isZero0) {
        unsigned long long form2Handle = SkyrimScript_HandlePolicy_GetHandleForFormID((char*)(uintptr_t)inputs->objectID);  // src: GUESS (low)
        sub_1409bbfc0(targetRegistry, handle1Copy, form2Handle);
    } else if (!isZero1) {
        sub_1409c3f30((char*)&(*(unsigned char(*)[388])(&self->objectBindPolicy.unk60.entries)), handle0, handle1Copy);
        SpinLockGuard lockGuard((unsigned*)&(((Struct_1409e04e0_self_2*)self)->lock));  // src: GUESS (medium)

        // Notify the VM object at self+0xA0 under the lock.
        BSScript__IVirtualMachine* vmObj = (BSScript__IVirtualMachine*)(((Struct_1409e04e0_self_2*)self)->virtualMachine);  // src: GUESS (low)
        vmObj->MoveBoundObjects(handle0, handle1Copy);

        SmartPtr_1409e04e0 ownedItem;  // src: GUESS (medium)
        RefItem* curItem = nullptr;  // src: GUESS (medium)
        bool foundAny = false;  // src: GUESS (medium)

        unsigned matchIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned scanIdx = 0;  // src: GUESS (medium)
        unsigned list1Count = *(unsigned int*)&self->profiler.unk10.allocPad;  // src: GUESS (medium)
        if (list1Count) {
            do {
                if (matchIdx != 0xFFFFFFFF)
                    break;
                RefItem** list1 = (RefItem**)(*(void**)&self->profiler.unk10.free);  // src: GUESS (medium)
                unsigned long long entryVal = list1[scanIdx]->val10;  // src: GUESS (low)
                if (!foundAny && entryVal == handle0)
                    foundAny = true;
                matchIdx = scanIdx;
                if (entryVal != handle0)
                    matchIdx = 0xFFFFFFFF;
                ++scanIdx;
            } while (scanIdx < list1Count);

            if (matchIdx != 0xFFFFFFFF) {
                RefItem** list1 = (RefItem**)(*(void**)&self->profiler.unk10.free);  // src: GUESS (medium)
                RefItem* item = list1[matchIdx];  // src: GUESS (medium)
                if (item) {
                    curItem = item;
                    _InterlockedIncrement(&item->refCount);
                    ownedItem.p = item;
                }
                curItem->val10 = handle1Copy;
                subObj->PersistHandle(handle1Copy);
                subObj->ReleaseHandle(handle0);
            }
        }

        // Second list: swap the owned reference over to the new item if it differs.
        matchIdx = 0xFFFFFFFF;
        scanIdx = 0;
        unsigned list2Count = self->profiler.unk40.pad08;  // src: GUESS (medium)
        if (list2Count) {
            do {
                if (matchIdx != 0xFFFFFFFF)
                    break;
                RefItem** list2 = (RefItem**)self->profiler.unk10.entries;  // src: GUESS (medium)
                unsigned long long entryVal = list2[scanIdx]->val10;  // src: GUESS (low)
                if (!foundAny && entryVal == handle0)
                    foundAny = true;
                matchIdx = scanIdx;
                if (entryVal != handle0)
                    matchIdx = 0xFFFFFFFF;
                ++scanIdx;
            } while (scanIdx < list2Count);

            if (matchIdx != 0xFFFFFFFF) {
                RefItem** list2 = (RefItem**)self->profiler.unk10.entries;  // src: GUESS (medium)
                RefItem* item = list2[matchIdx];  // src: GUESS (medium)
                if (item != curItem) {
                    RefItem* old = curItem;  // src: GUESS (medium)
                    curItem = item;
                    if (item) {
                        _InterlockedIncrement(&item->refCount);
                    }
                    ownedItem.p = item;
                    if (old) {
                        if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                            operator_delete_sized(old, 0x18);
                        }
                        curItem = ownedItem.p;
                    }
                }
                curItem->val10 = handle1Copy;
                subObj->PersistHandle(handle1Copy);
                subObj->ReleaseHandle(handle0);
            }
        }
    }

    return 0;
}

// sub_1409db4e0  name: SkyrimVM::ProcessEvent  // src: LE_MAP (?ProcessEvent@SkyrimVM@@UAE?AW4NotifyControl@BSEvent@@ABUTESBookReadEvent@@PAV?$BSTEventSource@UTESBookReadEvent@@@@@Z, matched by unique string "OnRead")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1409db4e0: dispatches BSScript "OnRead" event on book read
// Draft fk05 checked line by line against the retail asm (2026-11-26); it was a trap stub.
BSEventNotifyControl SkyrimVM::ProcessEvent(TESBookReadEvent* event /* src: GUESS (medium) */) {
    SKD_FN(1409db4e0);
    if (GUARD > _Init_thread_epoch) {
        crt_Init_thread_header(&GUARD);
        if (GUARD == -1) {
            InitGuard_1409db4e0 ig(&GUARD);
            BSFixedString_ctor_b0f90(&g_strOnRead, "OnRead");
            crt_atexit(BSFixedString_Release_On_ae010);
            ig.g = nullptr;
            crt_Init_thread_footer(&GUARD);
        }
    }

    TagScope_1409db4e0 tag(0x14);
    uint16_t uniqueId = event->uniqueID;  // src: GUESS (confidence: medium)
    if (uniqueId) {
        unsigned long long objectHandle = sub_1409ba460((char*)(uintptr_t)uniqueId, (char*)(uintptr_t)event->baseFormID);  // src: GUESS (confidence: medium)
        BSScript__IVirtualMachine* virtualMachine = (BSScript__IVirtualMachine*)((SkyrimVM*)((char*)this - 0x28))->impl;  // src: GUESS (confidence: medium)
        ZeroFuncArgs args;
        virtualMachine->SendEvent(objectHandle, &g_strOnRead, &args);
    }

    TESObjectREFR* obj = event->ref;
    if (obj) {
        void* policy = &this->logger.threadErrors.allocPad;
        Opaque_1409db4e0_v9* handle = (Opaque_1409db4e0_v9*)(*(void* (**)(void*, uintptr_t))(*(uintptr_t*)policy + 0x20))(
            policy, obj->formType);
        ZeroFuncArgs args;
        if (uniqueId) {
            SkyrimVM_RelayEvent((SkyrimVM*)((char*)this - 0x28), handle, &g_strOnRead, &args, nullptr);
        } else {
            BSScript__IVirtualMachine* vm = (BSScript__IVirtualMachine*)((SkyrimVM*)((char*)this - 0x28))->impl;
            vm->SendEvent((uint64_t)handle, &g_strOnRead, &args);
            SkyrimVM_RelayEvent((SkyrimVM*)((char*)this - 0x28), handle, &g_strOnRead, &args, nullptr);
        }
    }

    return BSEventNotifyControl::kContinue;
}

// sub_1409de760  name: SkyrimVM::ProcessEvent  // src: COMMONLIB (BSTEventSink<TESResetEvent>::ProcessEvent, slot 1 of vtable 1419918a0 by the exe's RTTI)
// sub_1409de760: flag-gated TLS tag scope around a vtable-driven dispatch (returns 0).
BSEventNotifyControl SkyrimVM::ProcessEvent(TESResetEvent* obj /* src: GUESS (medium) */) {
    SKD_FN(1409de760);
    Struct_1409de760_vmBase* vmBase /* src: GUESS (low) */ = (Struct_1409de760_vmBase*)this;
    if (!((*(unsigned*)(*(char**)obj + 0x10) >> 5) & 1)) {
        ModuleTlsBlock* tlsData = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[*(unsigned*)g_tls_index];  // src: GUESS (medium)
        if (*(int*)SkyrimVM_ProcessEvent_de760_guard > tlsData->initThreadEpoch) {
            crt_Init_thread_header((int*)SkyrimVM_ProcessEvent_de760_guard);
            if (*(int*)SkyrimVM_ProcessEvent_de760_guard == -1) {
                BSFixedString_ctor_b0f90((char**)g_strOnReset, "OnReset");
                crt_atexit(BSFixedString_Release_On_ae110);
                crt_Init_thread_footer((int*)SkyrimVM_ProcessEvent_de760_guard);
            }
        }
        TagScope_1409de760 ts((unsigned*)&tlsData->memContext, 0x14);  // src: GUESS (medium)
        BSScript__IObjectHandlePolicy* scriptObj = (BSScript__IObjectHandlePolicy*)((BSScript__IVirtualMachine*)(vmBase->virtualMachine))->GetObjectHandlePolicy1();  // src: GUESS (low)
        // retail: r8 = *obj (mov r8,[rdi]) stays live into the call -- the third argument (route crash in sub_1409b9610)
        void* result = (void*)scriptObj->GetHandleForObject(*(unsigned char*)(*(char**)obj + 0x1a), *(void**)obj);  // src: GUESS (low)
        ((BSScript__IVirtualMachine*)(vmBase->virtualMachine))->ResetAllBoundObjects((uint64_t)result);
        void** eventName = (void**)BSScript_ZeroFunctionArguments_vftable;  // src: GUESS (low)
        ((BSScript__IVirtualMachine*)(vmBase->virtualMachine))->SendEvent((uint64_t)result, g_strOnReset, &eventName);
        ((void (*)(long long p1, void* p2, void* p3, void* p4, void* p5))SkyrimVM_RelayEvent)((long long)vmBase - 0xF8, result, g_strOnReset, &eventName, nullptr);  // RelayEvent
        BSScript_ZeroFunctionArguments_dtor((void**)&eventName);
    }
    return BSEventNotifyControl::kContinue;
}

// sub_1409e0840  name: SkyrimVM::ProcessEvent  // src: COMMONLIB (BSTEventSink<TESSwitchRaceCompleteEvent>::ProcessEvent, slot 1 of vtable 141991a20 by the exe's RTTI)
// sub_1409e0840: SkyrimVM event handler for TESSwitchRaceCompleteEvent ("OnRaceSwitchComplete")
BSEventNotifyControl SkyrimVM::ProcessEvent_1409e0840(TESSwitchRaceCompleteEvent* event) {
    SKD_FN(1409e0840);
    Struct_1409e0840_self* self = (Struct_1409e0840_self*)this;
    if (SkyrimVM_ProcessEvent_e0840_guard > _Init_thread_epoch) {
        ((void (*)(void* guard))crt_Init_thread_header)(&SkyrimVM_ProcessEvent_e0840_guard);
        if (SkyrimVM_ProcessEvent_e0840_guard == -1) {
            UnwindInit u{&SkyrimVM_ProcessEvent_e0840_guard};
            ((void* (*)(void* out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnRaceSwitchComplete, "OnRaceSwitchComplete");
            crt_atexit(dtor_1417ae0c0);
            u.g = nullptr;
            ((void (*)(void* guard))crt_Init_thread_footer)(&SkyrimVM_ProcessEvent_e0840_guard);
        }
    }

    TagScope_1409e0840 tag(0x14);

    void* vm = self->virtualMachine;
    void* policy = (*(void* (**)(void*))(*(char**)vm + 0x168))(vm);
    uint8_t formType = *((uint8_t*)event->subject + 0x1A);
    uint64_t handle = (*(uint64_t (**)(void*, uint32_t, void*))(*(char**)policy + 0x20))(policy, formType, event->subject);

    ZeroFunctionArguments_1409e0840 args;
    vm = self->virtualMachine;
    (*(void (**)(void*, uint64_t, char**, void*))(*(char**)vm + 0x120))(vm, handle, &g_strOnRaceSwitchComplete, &args);
    ((SkyrimVM*)((char*)self - 0x178))->RelayEvent((void*)handle, &g_strOnRaceSwitchComplete, &args, nullptr);

    return BSEventNotifyControl::kContinue;
}

// sub_1409e0990  name: SkyrimVM::ProcessEvent  // src: COMMONLIB (BSTEventSink<TESAmiiboTouchEvent>::ProcessEvent, slot 1 of vtable 141991a38 by the exe's RTTI)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1409e0990: dispatches the "OnAmiiboTouch" VM event from an Amiibo touch input event
BSEventNotifyControl SkyrimVM::ProcessEvent_1409e0990(void* ev__p) {
    SKD_FN(1409e0990);
    Struct_1409e0990_self* self = (Struct_1409e0990_self*)this;
    const AmiiboEvent* ev = (const AmiiboEvent*)ev__p;
    if (SkyrimVM_ProcessEvent_e0990_guard > _Init_thread_epoch) {
        ((void (*)(void* guard))crt_Init_thread_header)(&SkyrimVM_ProcessEvent_e0990_guard);
        if (SkyrimVM_ProcessEvent_e0990_guard == -1) {
            ((void* (*)(void* out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnAmiiboTouch, "OnAmiiboTouch");
            crt_atexit(BSFixedString_Release_On_ae190);
            ((void (*)(void* guard))crt_Init_thread_footer)(&SkyrimVM_ProcessEvent_e0990_guard);
        }
    }

    TagScope_1409e0990 tag(0x14);

    void* vmRef = self->vmRef;
    void* policy = (*(void* (**)(void*))(*(char**)vmRef + 0x168))(vmRef);
    void* handle = (*(void* (**)(void*, uint32_t))(*(char**)policy + 0x20))(policy, (*(unsigned char**)&g_pPlayer)[0x1a]);

    void* vm = self->vmRef;
    AmiiboTouchArguments args(ev, vm);

    (*(void (**)(void*, void*, char**, AmiiboTouchArguments*))(*(char**)vm + 0x120))(
        vm, handle, &g_strOnAmiiboTouch, &args);
    ((SkyrimVM*)((char*)self - 0x180))->RelayEvent(handle, &g_strOnAmiiboTouch, &args, nullptr);

    return BSEventNotifyControl::kContinue;
}

// sub_1409e1160  name: SkyrimVM::SendOnAnimationEvent  // src: GUESS (confidence: medium) (looks up form by id, gets reference view, packs args, dispatches "OnAnimationEvent" script call via )
// OnAnimationEvent dispatcher (sub_1409e1160)
void SkyrimVM::SendOnAnimationEvent(void* handle__p, unsigned formId /* src: GUESS (medium) */, void* const* eventNameStr /* src: GUESS (low) */) {
    SKD_FN(1409e1160);
    Opaque_1409e1160_handle* handle /* src: GUESS (low) */ = (Opaque_1409e1160_handle*)handle__p;
    TESForm* form = ((TESForm * (*)(unsigned int key)) TESForm_GetFormByNumericID)(formId);  // src: GUESS (medium) form looked up by id
    if (form) {
        TESObjectREFR* ref = form->AsReference2();  // src: GUESS (high) reference view of form
        if (ref) {
            if (SkyrimVM_SendOnAnimationEvent_guard > _Init_thread_epoch) {
                ((void (*)(void* guard))crt_Init_thread_header)(&SkyrimVM_SendOnAnimationEvent_guard);
                if (SkyrimVM_SendOnAnimationEvent_guard == -1) {
                    ((void* (*)(void* out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnAnimationEvent, "OnAnimationEvent");
                    crt_atexit(BSFixedString_Release_On_ae120);
                    ((void (*)(void* guard))crt_Init_thread_footer)(&SkyrimVM_SendOnAnimationEvent_guard);
                }
            }

            TagScope_1409e1160 tagScope(0x14);
            BSScript__IVirtualMachine* vm = this->impl;
            AnimationEventArguments args((void*)ref, eventNameStr, (void*)vm);
            vm->SendEvent((uint64_t)handle, &g_strOnAnimationEvent, &args);
        }
    }
}

// sub_1409e1880  name: SkyrimVM::QueueOnLycanthropyStateChangedEvent  // src: GUESS (confidence: high) (Event name string "OnLycanthropyStateChanged" passed as event id; bool arg packed; relays via RelayE)
// sub_1409e1880: SkyrimVM::QueueOnLycanthropyStateChangedEvent
void SkyrimVM::QueueOnLycanthropyStateChangedEvent(void* actor, bool isLycanthrope /* src: GUESS (medium) */) {
    SKD_FN(1409e1880);
    if (SkyrimVM_QueueOnLycanthropyStateChangedEvent_guard > _Init_thread_epoch) {
        ((void (*)(void* guard))crt_Init_thread_header)(&SkyrimVM_QueueOnLycanthropyStateChangedEvent_guard);
        if (SkyrimVM_QueueOnLycanthropyStateChangedEvent_guard == -1) {
            InitGuard_1409e1880 ig{&SkyrimVM_QueueOnLycanthropyStateChangedEvent_guard};
            ((void* (*)(void* out, const char* str))BSFixedString_ctor_b0f90)(&g_strOnLycanthropyStateChanged, "OnLycanthropyStateChanged");
            crt_atexit(BSFixedString_Release_On_adcc0);
            ig.g = nullptr;
            ((void (*)(void* guard))crt_Init_thread_footer)(&SkyrimVM_QueueOnLycanthropyStateChangedEvent_guard);
        }
    }

    TagScope_1409e1880 tagScope(0x14);

    void* policy = &this->handlePolicy;
    uint8_t formType = *((uint8_t*)actor + 0x1a);
    void* handle = (*(void* (**)(void*, uint64_t, void*))(*(uintptr_t*)policy + 0x20))(
        policy, formType, actor);

    BSScript__IVirtualMachine* vm = this->impl;
    SingleSimpleArgumentBool arg(isLycanthrope, (void*)vm);

    vm->SendEvent((uint64_t)handle, &g_strOnLycanthropyStateChanged, &arg);

    this->RelayEvent(handle, &g_strOnLycanthropyStateChanged, &arg, nullptr);
}
