// BSSystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSystemUtility.h
#include "types/BSSystemUtility.h"
#include "mem_tag_ref_rwlock_havok_alloc.h"
#include "types/BSDiscBootSystemUtility.h"
#include "types/BSCacheDriveSystemUtility.h"
#include "types/BSSysInfoSystemUtility.h"
#include "types/BSGameDataSystemUtility.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include <string.h>
#include "global_names.h"  // global names
#include "types/BSSystemUtilitiesStrings.h"
#include "types/BSSaveDataSystemUtility.h"
#include "types/BSWin32SystemUtility.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

extern "C" char* BSTArrayHeapAllocator_ctor(void* p);  // 140ce0cb0
extern "C" char* BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
extern "C" char vtbl_141b51900[];
extern "C" char DAT_141b518e8[];
extern "C" void sub_141599770(void* p);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct BSCacheDriveSystemUtility;
struct BSSysInfoSystemUtility;
namespace {
// Struct_141599310_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141599310_unk00 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141599310_unk00) == 0x38, "Struct_141599310_unk00 layout");
}
namespace {
// Struct_141599310_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141599310_self {
    Struct_141599310_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x58];
    unsigned char unk60[0x90];          // 60
    unsigned long long unkF0;           // F0
    unsigned long long unkF8;           // F8
    unsigned long long unk100;          // 100
    unsigned long long unk108;          // 108
    unsigned char _pad_110[0x8];
    unsigned int unk118;                // 118
    unsigned char unk11C;               // 11C
    unsigned char _pad_11D[0x3];
};
static_assert(sizeof(Struct_141599310_self) == 0x120, "Struct_141599310_self layout");
}
extern "C" BSSysInfoSystemUtility* BSSysInfoSystemUtility_QInstance(int a);  // 14159dfc0
extern "C" void BSSysInfoSystemUtility_Destroy(BSSysInfoSystemUtility* a);  // 14159e080
extern "C" BSDiscBootSystemUtility* BSDiscBootSystemUtility_QInstance(void);  // 14159efb0
extern "C" void* BSSystemUtilitiesStrings_QInstance(void);  // 14159db80
extern "C" BSGameDataSystemUtility* BSGameDataSystemUtility_QInstance(void);  // 1415999d0
extern "C" void sub_141599b80(BSGameDataSystemUtility* a);
extern "C" BSCacheDriveSystemUtility* BSCacheDriveSystemUtility_QInstance(void);  // 14159edf0
extern "C" void BSCacheDriveSystemUtility_Destroy(BSCacheDriveSystemUtility* a);  // 14159ef00
struct BSCacheDriveSystemUtility_141599110;
struct BSGameDataSystemUtility;
namespace {
// Struct_141599110_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141599110_self {
    unsigned char _pad_0[0x60];
    unsigned char name[0x80];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unkE0;                    // E0
    long long unkE8;                    // E8
    unsigned long long unkF0;           // F0
    unsigned long long unkF8;           // F8
    unsigned long long unk100;          // 100
    unsigned long long unk108;          // 108
    unsigned char _pad_110[0x8];
    unsigned int unk118;                // 118
    unsigned char unk11C;               // 11C
    unsigned char _pad_11D[0x3];
};
static_assert(sizeof(Struct_141599110_self) == 0x120, "Struct_141599110_self layout");
}
extern "C" __declspec(dllimport) int strncpy_s(char*, unsigned long long, const char*, unsigned long long);
extern "C" unsigned int DAT_14369a278;
extern "C" void BSSysInfoSystemUtility_Initialize(BSSysInfoSystemUtility* a);  // 14159e070
extern "C" void BSCacheDriveSystemUtility_Initialize(BSCacheDriveSystemUtility_141599110*, unsigned char);  // 14159eea0
// 14159eea0
namespace {
struct TagScope_141599110 {
    unsigned int* slot;
    unsigned int old;
    explicit TagScope_141599110(unsigned int* p) : slot(p), old(*p) { *p = 0; }
    ~TagScope_141599110() { *slot = old; }
};
}
// Opaque_141599470_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141599470_value;
namespace {
// Struct_1415996a0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1415996a0_self {
    unsigned char _pad_0[0x11F];
    unsigned char isNotified;  // 11F  src: GUESS (low)
};
static_assert(sizeof(Struct_1415996a0_self) == 0x120, "Struct_1415996a0_self layout");
}
// Cleanup of three guarded slots at +0x30/+0x18/+0x00 with EH-state nops (sub_141599770).
namespace {
// Struct_141599770_base: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141599770_base {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    unsigned int unk40;  // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_141599770_base) == 0x48, "Struct_141599770_base layout");
}
extern "C" void BSTArrayBase_dtor_e0ca0(void* self);  // 140ce0ca0
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0
extern "C" void BSTArrayHeapAllocator_dtor(void* self);  // 140ce0f30

// sub_141599550  name: BSSystemUtility::Destroy  // src: LE_MAP (?Destroy@BSSystemUtility@@QAEXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 3.2 above the next one)
// sub_141599550 -- BSSystemUtility ctor: 3 array members (+8,+0x20,+0x38), vtbl, zero fields, memset 0x80 at +0x60
void* BSSystemUtility::Destroy() {
    SKD_FN(141599550);
    BSTArrayHeapAllocator_ctor((long long*)this + 1);  // src: GUESS (low)
    BSTArrayBase_ctor((long long*)this + 3);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor((long long*)this + 4);  // src: GUESS (low)
    BSTArrayBase_ctor((long long*)this + 6);  // src: GUESS (low)
    BSTArrayHeapAllocator_ctor((long long*)this + 7);  // src: GUESS (low)
    BSTArrayBase_ctor((long long*)this + 9);  // src: GUESS (low)
    *(long long*)&this->lock.owningThread = 0;
    (*(unsigned char*)&((BSSystemUtility*)((long long*)this))->notifying) = 0;
    *((long long*)this) = (long long)vtbl_141b51900;
    *(long long*)&this->unk060[16] = 0;
    *(long long*)&this->unk060[17] = 0;
    *(long long*)&this->unk060[18] = 0;
    *(long long*)&this->unk060[19] = 0;
    *(long long*)&this->unk060[20] = 0;
    *(long long*)&this->unk060[21] = 0;
    (*(unsigned int*)&((BSSystemUtility*)((long long*)this))->unk060[22]) = 0;
    ((unsigned char*)&this->unk060[22])[4] = 0;
    (*(unsigned int*)&((BSSystemUtility*)((long long*)this))->unk060[23]) = 0;
    ((unsigned*)&this->unk060[23])[1] = 0x1000000;
    *(unsigned char*)&this->isNonAsianRegion = 0;
    // zero the 0x80-byte block at +0x60
    crt_memset((long long*)this + 0xc, 0, 0x80);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}

// sub_141599860  name: BSSystemUtility::~BSSystemUtility  // src: COMMONLIB (vtable slot 0x0: virtual ~BSSystemUtility())
// sub_141599860: BSEventSink<BSGamepadEvent> ctor (vtable store, member init at +8, optional delete with size 0x128)
BSSystemUtility* BSSystemUtility::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(141599860);
    *((void**)this) = BSTEventSink_BSGamepadEvent_vftable;
    sub_141599770((char*)this + 8);  // src: GUESS (low)
    // bit 0 requests freeing the object (scalar deleting destructor)
    if (flags & 1)
        operator_delete_sized(this, 0x128u);
    return this;  // src: GUESS (low)
}

// sub_141599310  name: BSSystemUtility::Destroy  // src: FO4_PDB (?Destroy@BSSystemUtility@@QEAAXXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 4.3 above the next one)
// sub_141599310: component init; runs helper chain, zeroes fields at +0x60..+0x11c, tail-calls vfunc +0x30.
long long BSSystemUtility::Destroy_141599310() {
    SKD_FN(141599310);
    Struct_141599310_self* self /* src: GUESS (medium) */ = (Struct_141599310_self*)this;
    BSSysInfoSystemUtility* ctx = BSSysInfoSystemUtility_QInstance((int)self);  // src: GUESS (low)
    BSSysInfoSystemUtility_Destroy(ctx);
    BSDiscBootSystemUtility* step3 = BSDiscBootSystemUtility_QInstance();  // src: GUESS (low)
    step3->Destroy();
    BSWin32SaveDataSystemUtility* utility = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium) singleton accessor
    utility->Unk_04();
    void* step6 = BSSystemUtilitiesStrings_QInstance();  // src: GUESS (low)
    (*(void (**)(void*))(*(char**)step6 + 0x10))(step6);
    BSGameDataSystemUtility* step8 = BSGameDataSystemUtility_QInstance();  // src: GUESS (low)
    sub_141599b80(step8);
    BSCacheDriveSystemUtility* step9 = BSCacheDriveSystemUtility_QInstance();  // src: GUESS (low)
    BSCacheDriveSystemUtility_Destroy(step9);
    // reset the component's state block before the tail call
    memset(&self->unk60, 0, 0x80);
    self->unk11C = 0;
    self->unk118 = 0;
    self->unkF0 = 0;
    self->unkF8 = 0;
    self->unk100 = 0;
    self->unk108 = 0;
    return (*(long long (**)(void*))(self->vtbl)->unk30)(self);
}

// sub_141599110  name: BSSystemUtility::Initialize  // src: FO4_PDB (?Initialize@BSSystemUtility@@QEAAXPEBD0I_N1PEBX2@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.5, 6.8 above the next one)
// sub_141599110: object init with TLS tag save/restore, optional name copy (<=0x7F chars), and vtable dispatch.
__int64 BSSystemUtility::Initialize(const char* name /* src: GUESS (medium) */, __int64 extra3 /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, unsigned char mode /* src: GUESS (low) */, unsigned char flag /* src: GUESS (low) */, __int64 ctx7 /* src: GUESS (low) */, __int64 ctx8 /* src: GUESS (low) */) {
    SKD_FN(141599110);
    BSWin32SystemUtility* objectAddr /* src: GUESS (low) */ = (BSWin32SystemUtility*)this;
    TagScope_141599110 tag((unsigned int*)((char*)((char**)__readgsqword(0x58))[g_tls_index] + 0x768));
    Struct_141599110_self* self = (Struct_141599110_self*)objectAddr;
    void* obj;
    BSSysInfoSystemUtility_Destroy(BSSysInfoSystemUtility_QInstance(0x768));
    obj = BSDiscBootSystemUtility_QInstance();
    ((BSDiscBootSystemUtility*)obj)->Destroy();  // class: GUESS (confidence: medium) (read, not recorded)
    obj = BSWin32SaveDataSystemUtility::GetSingleton();
    ((BSSaveDataSystemUtility*)obj)->Unk_04();  // class: GUESS (confidence: medium) (read, not recorded)
    obj = BSSystemUtilitiesStrings_QInstance();
    ((BSSystemUtilitiesStrings*)obj)->Destroy();  // class: GUESS (confidence: medium) (read, not recorded)
    sub_141599b80(BSGameDataSystemUtility_QInstance());
    ((void (*)(BSCacheDriveSystemUtility_141599110* a))BSCacheDriveSystemUtility_Destroy)(((BSCacheDriveSystemUtility_141599110 * (*)()) BSCacheDriveSystemUtility_QInstance)());
    ((void* (*)(void*, int, unsigned long long))crt_memset)(&self->name, 0, 0x80);
    self->unk11C = 0;
    self->unk118 = 0;
    self->unkF0 = 0;
    self->unkF8 = 0;
    self->unk100 = 0;
    self->unk108 = 0;
    objectAddr->DoUpdate();
    // name is copied into the inline buffer at +0x60, capped at 0x7F chars
    if (name) {
        u64 n = ~0ull;
        do {
            ++n;
        } while (name[n]);
        if (n > 0x7F)
            n = 0x7F;
        strncpy_s((char*)&self->name, n + 1, name, n);
    }
    self->unkE0 = ctx7;
    self->unkE8 = ctx8;
    BSSysInfoSystemUtility_Initialize((BSSysInfoSystemUtility*)((void* (*)(void))BSSysInfoSystemUtility_QInstance)());
    BSGameDataSystemUtility_QInstance()->PreReleaseAndRelease();
    obj = BSDiscBootSystemUtility_QInstance();
    ((void (*)(void*, long long, unsigned int, unsigned int))(*(const BSDiscBootSystemUtility_vtbl**)obj)->Initialize)(obj, extra3, flags, mode);  // class: GUESS (confidence: medium) (read, not recorded)
    obj = BSWin32SaveDataSystemUtility::GetSingleton();
    ((BSSaveDataSystemUtility*)obj)->Unk_03();  // class: GUESS (confidence: medium) (read, not recorded)
    obj = BSSystemUtilitiesStrings_QInstance();
    ((BSSystemUtilitiesStrings*)obj)->Initialize();  // class: GUESS (confidence: medium) (read, not recorded)
    BSCacheDriveSystemUtility_Initialize(((BSCacheDriveSystemUtility_141599110 * (*)()) BSCacheDriveSystemUtility_QInstance)(), flag);
    s64 dispatchResult /* src: GUESS (low) */ = ((__int64 (*)(void*, const char*, __int64, unsigned int, unsigned char, unsigned char))(*(const BSSystemUtility_vtbl**)self)->Unk_05)(self, name, extra3, flags, mode, flag);  // class: GUESS (confidence: medium) (read, not recorded)
    return dispatchResult;  // src: GUESS (low)
}

// sub_141599450  name: BSSystemUtility::GetField120  // src: GUESS (confidence: low) (reads the field at that offset; nothing else happens)
unsigned int BSSystemUtility::GetField120() {
    SKD_FN(141599450);
    return this->unk120;
}

// sub_141599470  name: BSSystemUtility::TrySetTarget  // src: GUESS (confidence: low) (stores arg at +0x108, calls virtual slot 0x98 to validate, reverts pointer on failure)
// sub_141599470: store arg at this+0x108, call vslot 0x98, clear +0x108 if result is false, return result
bool BSSystemUtility::TrySetTarget(void* value__p) {
    SKD_FN(141599470);
    BSWin32SystemUtility* self = (BSWin32SystemUtility*)this;
    Opaque_141599470_value* value /* src: GUESS (low) */ = (Opaque_141599470_value*)value__p;
    *(void**)&self->unk060[21] = value;
    bool result = self->vf13();  // src: GUESS (high)
    if (!result)
        *(void**)&self->unk060[21] = 0;
    return result;
}

// sub_1415996a0  name: BSSystemUtility::SetNotifiedFlag  // src: GUESS (confidence: low) (writes byte at +0x11f only on change, fires callback at +0xf0 with 5/6, then virtual slot 0x98 when )
// sub_1415996a0: set byte flag at +0x11f; notify callback at +0xf0 and virtual slot +0x98 if set
void BSSystemUtility::SetNotifiedFlag(unsigned char newFlag /* src: GUESS (medium) */) {
    SKD_FN(1415996a0);
    BSWin32SystemUtility* self = (BSWin32SystemUtility*)this;
    if (newFlag != ((Struct_1415996a0_self*)self)->isNotified) {
        void (*notify)(unsigned int) = (void (*)(unsigned int))self->unk060[18];  // src: GUESS (medium)
        ((Struct_1415996a0_self*)self)->isNotified = newFlag;
        if (notify) {
            // notify with 5 when flag is cleared, 6 when set
            notify((newFlag ^ 1u) + 5);
            newFlag = ((Struct_1415996a0_self*)self)->isNotified;
        }
        if (newFlag)
            // virtual slot 0x98 (index 19) on the object's vtable
            self->vf13();
    }
}

// sub_141599770  name: BSSystemUtility::ReleaseHandles  // src: GUESS (confidence: low) (called only from ~BSSystemUtility; releases three guarded slots at +0x00/+0x18/+0x30 and resets thei)
// Cleanup of three guarded slots at +0x30/+0x18/+0x00 with EH-state nops (sub_141599770).
void BSSystemUtility::ReleaseHandles() {
    SKD_FN(141599770);
    Struct_141599770_base* self /* src: GUESS (high) */ = (Struct_141599770_base*)this;
    Struct_141599770_base* base = self;  // src: GUESS (medium)
    // Each slot: free the buffer if set, zero its counter at +0x10 bytes further, then run the two cleanup helpers.
    try {
        if (base->unk30) {
            BSTArrayHeapAllocator_Deallocate(&base->unk30);
            base->unk40 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->unk40);
        BSTArrayHeapAllocator_dtor(&base->unk30);

        if (base->unk18) {
            BSTArrayHeapAllocator_Deallocate(&base->unk18);
            base->unk28 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->unk28);
        BSTArrayHeapAllocator_dtor(&base->unk18);

        if (base->unk00) {
            BSTArrayHeapAllocator_Deallocate(base);
            base->unk10 = 0;
        }
        BSTArrayBase_dtor_e0ca0(&base->unk10);
        BSTArrayHeapAllocator_dtor(base);
    } catch (...) {
        throw;
    }
}
