// CombatInventoryItemMagicT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatInventoryItemMagicT.h
#include "types/CombatController.h"
#include "types/CombatMagicCasterSummon.h"
#include "types/CombatMagicCasterParalyze.h"
#include "types/CombatMagicCasterLight.h"
#include "types/CombatMagicCasterCloak.h"
#include "types/EffectSetting.h"
#include "types/Effect.h"
#include "types/MemoryManager.h"
#include "types/CombatMagicCasterReanimate.h"
#include "types/CombatMagicCaster.h"
#include "types/CombatMagicCasterRestore.h"
#include "types/Struct_14084cb60.h"
#include "types/CombatInventoryItemMagicT.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "types/CombatInventoryItem.h"
#include "types/Struct_14084caf0.h"
#include "types/CombatMagicCasterArmor.h"
#include <new>
#include "types/Struct_14084c990.h"
#include "types/Struct_14084cbd0.h"
#include "types/Struct_14084cd20.h"
#include "types/CombatMagicCasterOffensive.h"
#include "types/CombatMagicCasterTargetEffect.h"
#include "types/CombatMagicCasterDisarm.h"
#include "types/Struct_140563540.h"
#include "global_names.h"  // global names

// Opaque_14083e4a0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14083e4a0_block;

// Opaque_14083e7b0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14083e7b0_mem;

// Opaque_14083eaa0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14083eaa0_obj;

// Opaque_14083ed20_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14083ed20_block;

// Opaque_14083f390_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14083f390_block;

// Opaque_14083f720_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14083f720_mem;

// Opaque_14083fda0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14083fda0_block;

// Opaque_1408412a0_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408412a0_alloc;

// Opaque_140841550_allocated: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140841550_allocated;

// Opaque_1408417f0_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408417f0_alloc;

// Opaque_140841ad0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140841ad0_block;

// Opaque_140844ee0_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140844ee0_alloc;

// Opaque_1408451e0_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408451e0_obj;

// Opaque_140845900_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140845900_obj;

// Opaque_140847270_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140847270_alloc;

// Opaque_140847540_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140847540_block;

// Opaque_1408477c0_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408477c0_mem;

// Opaque_140847a00_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140847a00_mem;

// Opaque_140848df0_alloc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140848df0_alloc;

// Opaque_1408493b0_newObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1408493b0_newObj;

namespace {
// Struct_140843630_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140843630_srcBytes {
    unsigned char _pad_0[0x30];
    int unk30;                          // 30
    int unk34;                          // 34
    int unk38;                          // 38
    int unk3C;                          // 3C
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    long long unk48;  // 48
};
static_assert(sizeof(Struct_140843630_srcBytes) == 0x50, "Struct_140843630_srcBytes layout");
}

namespace {
// Struct_14083c5e0_copy: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14083c5e0_copy {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    int unk30;                          // 30
    int unk34;                          // 34
    int unk38;                          // 38
    int unk3C;                          // 3C
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    unsigned long long unk48;  // 48
};
static_assert(sizeof(Struct_14083c5e0_copy) == 0x50, "Struct_14083c5e0_copy layout");
}

namespace {
// Struct_14083c830_s: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14083c830_s {
    unsigned char _pad_0[0x30];
    int unk30;                          // 30
    int unk34;                          // 34
    int unk38;                          // 38
    int unk3C;                          // 3C
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    unsigned long long unk48;  // 48
};
static_assert(sizeof(Struct_14083c830_s) == 0x50, "Struct_14083c830_s layout");
}

namespace {
// Struct_14083ca40_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14083ca40_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
    unsigned long long unk48;  // 48
};
static_assert(sizeof(Struct_14083ca40_obj) == 0x50, "Struct_14083ca40_obj layout");
}

namespace {
// Struct_14083ca40_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14083ca40_srcBytes {
    unsigned char _pad_0[0x30];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
    unsigned long long unk48;  // 48
};
static_assert(sizeof(Struct_14083ca40_srcBytes) == 0x50, "Struct_14083ca40_srcBytes layout");
}

namespace {
// Struct_14083d060_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14083d060_item {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    int unk30;                          // 30
    int unk34;                          // 34
    int unk38;                          // 38
    int unk3C;                          // 3C
    int unk40;                          // 40
    unsigned char _pad_44[0x4];
    long long unk48;  // 48
};
static_assert(sizeof(Struct_14083d060_item) == 0x50, "Struct_14083d060_item layout");
}

struct CombatInventoryItemMagic;
namespace {
// Struct_140843ec0_item: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140843ec0_item {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
    void* unk48;  // 48
};
static_assert(sizeof(Struct_140843ec0_item) == 0x50, "Struct_140843ec0_item layout");
}
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" Struct_14084cb60* CombatMagicCasterScript_ctor(Struct_14084cb60* mem, volatile long* inner);
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
struct CII;
extern "C" void* CombatInventoryItem_ctor_2cc90(CombatInventoryItem* self, void* src__p);  // 14082cc90
extern "C" char DAT_141948200[];
extern "C" char DAT_14194a400[];
extern "C" bool CombatInventoryItemMagic_CheckShouldEquip();  // 14082e880
extern "C" bool CombatMagicCasterScript_CheckShouldEquip(CombatInventoryItemMagicT*, void*);  // 140838340
extern "C" void CombatInventoryItem_dtor_2cd30(CII* self);  // 14082cd30
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
// sub_14083c830: allocate CombatInventoryItemMagic (0x50), copy-construct from a1, copy fields, set vtable.
struct CII_14083c830;
extern "C" char DAT_14194a4c0[];
// sub_14083ca40: allocate and clone a CombatInventoryItemStaff magic item from source CII_14083ca40 (0x50 bytes).
struct CII_14083ca40;
extern "C" char DAT_14194a5a0[];
extern "C" char DAT_14194a6a0[];
extern "C" bool CombatInventoryItemShout_CheckShouldEquip(CombatInventoryItem*, void*);  // 14082efd0
extern "C" char DAT_14194a7a0[];
// sub_14083d1d0: run CII_14083d1d0 base teardown on self; if (flag & 1) release with size 0x50; return self.
struct CII_14083d1d0;
extern "C" long long CombatMagicCasterParalyze_ctor_4caf0(CombatMagicCaster* ctorThis, CombatInventoryItemMagic* refObj);  // 14084caf0
// Allocates a 0x50-byte CombatInventoryItemMagic and copy-constructs it from srcItem.
struct CII_14083d300;
extern "C" char DAT_14194a8c0[];
extern "C" bool CombatMagicCasterParalyze_CheckShouldEquip(void* a1, CombatInventoryItemMagicT* a2);  // 140837fd0
// sub_14083d510: deleting-dtor style wrapper; runs sub_14082cd30(self), then if (flags & 1) frees self with size 0x50 via sub_1415a743c; returns self.
struct CII_14083d510;
extern "C" char DAT_14194a9c0[];
extern "C" char DAT_14194aac0[];
// sub_14083da90: calls sub_14082cd30(this); if (flags & 1) sub_1415a743c(this, 0x50); returns this
struct CII_14083da90;
extern "C" char DAT_14194abe0[];
extern "C" char DAT_14194ad38[];
// Deleting dtor: sub_14082cd30(this); if (flags & 1) free(this, 0x50); return this.
struct CII_14083e0b0;
extern "C" bool CombatMagicCasterReanimate_CheckShouldEquip(CombatController* self, CombatInventoryItemMagicT* target);  // 1408377d0
extern "C" char DAT_14194aff0[];
extern "C" char DAT_14194b168[];
// sub_14083e9b0: calls sub_14082cd30(self); if (flags & 1) sub_1415a743c(self, 0x50); returns self.
struct CII_14083e9b0;
extern "C" char DAT_14194b360[];
extern "C" char DAT_14194b498[];
// sub_14083eef0: scalar deleting-dtor shape; base cleanup, optional sized free (0x50) when flag bit0 set, returns self.
struct CII_14083eef0;
extern "C" CombatMagicCaster* CombatMagicCasterTargetEffect_ctor(CombatMagicCaster* self, volatile long* target);  // 14084ccb0
extern "C" char DAT_14194b630[];
extern "C" bool CombatMagicCasterTargetEffect_CheckShouldEquip(char* a1, CombatInventoryItemMagicT* a2);  // 140837440
// sub_14083f2b0: scalar deleting destructor for CII_14083f2b0 (dtor, then sized free of 0x50 bytes if flag bit0 set)
struct CII_14083f2b0;
extern "C" char DAT_14194b788[];
// sub_14083f640: CII_14083f640 reset on self; if (flags & 1) sized-free self (size 0x50); return self.
struct CII_14083f640;
extern "C" char DAT_14194b920[];
extern "C" char DAT_14194ba98[];
namespace {
struct Guard {
    long long v;
    ~Guard() {}
};
}
extern "C" char DAT_14194bc30[];
extern "C" bool CombatMagicCasterArmor_CheckShouldEquip(CombatController* self, CombatInventoryItemMagicT* other);  // 140836f60
extern "C" char DAT_14194bf20[];
extern "C" char DAT_14194c020[];
extern "C" char DAT_14194c120[];
extern "C" char DAT_14194c2b8[];
extern "C" CombatMagicCaster* CombatMagicCasterBoundItem_ctor(CombatMagicCaster* self, volatile long* ref);  // 14084c840
struct Obj_14084c840 {
    char d[0x20];
    Obj_14084c840(void* a);
    static void* operator new(size_t n) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, false);
    }
    static void operator delete(void*) noexcept {}
};
#pragma comment(linker, "/alternatename:??0Obj_14084c840@@QEAA@PEAX@Z=sub_14084c840")
#pragma comment(linker, "/include:sub_14084c840")  // pull the target in so the alternate name resolves
extern "C" char DAT_14194c4d0[];
extern "C" bool CombatMagicCasterBoundItem_CheckShouldEquip(void*, void*);  // 140836c00
extern "C" char DAT_14194c590[];
// sub_140841470: deleting-dtor style wrapper; dtor body, then optional free of 0x50-byte object, returns self
struct CII_140841470;
extern "C" char DAT_14194c670[];
extern "C" char DAT_14194c790[];
// sub_1408419f0: scalar deleting destructor wrapper (dtor, then sized free of 0x50 bytes when flags&1).
struct CII_1408419f0;
extern "C" char DAT_14194c890[];
extern "C" Struct_14084c990* CombatMagicCasterInvisibility_ctor_4c990(Struct_14084c990* self, CombatInventoryItemMagic* item);
extern "C" char DAT_14194c990[];
extern "C" bool CombatMagicCasterInvisibility_CheckShouldEquip(void*, CombatInventoryItemMagicT*);  // 140836960
extern "C" char DAT_14194cab0[];
// Allocate 0x50-byte CombatInventoryItemMagicT clone of source item; returns new object or 0.
struct CII_1408423b0;
extern "C" char DAT_14194cbb0[];
extern "C" char DAT_14194cd18[];
// Clone CombatInventoryItemMagic from src: MM alloc 0x50, copy-construct, copy trailing fields, set vtable.
struct CII_1408429d0;
extern "C" char DAT_14194ce18[];
// sub_140842b40: CII_140842b40 teardown helper; calls sub_14082cd30(self), then if (flags & 1) releases self with size 0x50; returns self.
struct CII_140842b40;
extern "C" CombatInventoryItemMagicT* CombatInventoryItemMagicT_ctor_4ca00(CombatInventoryItemMagicT* self, volatile long* sharedRef);  // 14084ca00
// sub_140842c60: allocate and copy-construct a CombatInventoryItemMagicT from a CII_140842c60 source (0x50 bytes), null on alloc failure.
struct CII_140842c60;
extern "C" char DAT_14194cf38[];
extern "C" bool CombatMagicCasterLight_CheckShouldEquip(void* a, CombatInventoryItemMagicT* b);  // 140836750
// sub_140842dd0: scalar deleting-dtor thunk (dtor, then sized delete of 0x50 bytes if flag bit0), returns this
struct CII_140842dd0;
extern "C" char DAT_14194d038[];
extern "C" char DAT_14194d198[];
// Scalar deleting destructor: run dtor on this; if (flags & 1) free(this, 0x50); return this.
struct CII_140843330;
extern "C" char DAT_14194d2b8[];
extern "C" char DAT_14194d378[];
extern "C" void* CombatInventoryItemMagicT_delete_43810(CII* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */);  // 140843810
extern "C" CombatInventoryItemMagicT* CombatInventoryItemMagicT_ctor_4c8b0(CombatInventoryItemMagicT* self, volatile long* refObj);  // 14084c8b0
extern "C" char DAT_14194d498[];
extern "C" bool CombatMagicCasterCloak_CheckShouldEquip(void* a, CombatInventoryItemMagicT* b);  // 1408362c0
extern "C" char DAT_14194d598[];
// sub_140843dc0: deleting-dtor style wrapper; runs sub_14082cd30(self), frees self (size 0x50) if flag bit0 set, returns self.
struct CII_140843dc0;
extern "C" char DAT_14194d6b8[];
// sub_140844060: call base teardown on self; if (flags & 1) free self with size 0x50; return self.
struct CII_140844060;
extern "C" char DAT_14194d798[];
extern "C" char DAT_14194d8b8[];
extern "C" CombatMagicCaster* CombatMagicCasterDisarm_ctor(CombatMagicCaster* self, volatile long* refObj);  // 14084c920
extern "C" char DAT_14194d9d8[];
extern "C" bool CombatMagicCasterDisarm_CheckShouldEquip(CombatInventoryItemMagicT* self, CombatInventoryItemMagicT* owner);  // 140835d50
extern "C" char DAT_14194dab8[];
namespace {
struct CloneGuard {
    void* p;  // src: GUESS (low)
    explicit CloneGuard(void* q /* src: GUESS (low) */) : p(q) {}
    ~CloneGuard() {}
};
}
extern "C" char DAT_14194dbd8[];
extern "C" char DAT_14194dcd8[];
// Scalar deleting-dtor thunk: base dtor, conditional sized free (0x50), returns this.
struct CII_140845170;
extern "C" char DAT_14194ddd8[];
// Scalar deleting dtor wrapper: run dtor (sub_14082cd30); if flag&1, free 0x50-byte block; return self.
struct CII_1408453d0;
extern "C" void* CombatMagicCasterStagger_ctor(CombatMagicCaster* obj, volatile long* refCounted);  // 14084cbd0
extern "C" char DAT_14194df78[];
extern "C" unsigned int CombatController_IsFleeing(char* a);  // 140561300
// Deleting-dtor style wrapper: run base teardown on self, free 0x50-byte object if (flags & 1), return self.
struct CII_140845630;
// Allocates a 0x50-byte CombatInventoryItemMagic copy of *src via MM singleton; returns it or 0.
struct CII_140845700;
extern "C" char DAT_14194e038[];
extern "C" char DAT_14194e138[];
extern "C" char DAT_14194e238[];
extern "C" char DAT_14194e338[];
// Scalar deleting dtor thunk for CII_140846050 (size 0x50): base dtor, then optional sized free when flags&1.
struct CII_140846050;
extern "C" CombatInventoryItemMagicT* CombatInventoryItemMagicT_ctor_4cc40(CombatInventoryItemMagicT* self, volatile long* holder);  // 14084cc40
extern "C" char DAT_14194e458[];
extern "C" bool CombatMagicCasterSummon_CheckShouldEquip(void* a, void* b);  // 1408356e0
// sub_140846390: deleting-dtor style wrapper; runs sub_14082cd30(this), frees 0x50-byte block if (flags&1), returns this.
struct CII_140846390;
extern "C" char DAT_14194e658[];
// Allocates a 0x50-byte CombatInventoryItemMagic clone of src (copies fields 0x30..0x48); returns it or null.
struct CII_140846a40;
extern "C" char DAT_14194e778[];
// Deleting destructor for a 0x50-byte object: runs dtor, optionally frees, returns this.
struct CII_140846bb0;
extern "C" char DAT_14194e858[];
extern "C" char DAT_14194e978[];
extern "C" bool CombatMagicCasterRestore_CheckShouldEquip(CombatController* self, CombatInventoryItemMagicT* actor);  // 140834cb0
extern "C" float sub_1408f2700(int a1);
extern "C" void* BSTPointerHashMap_FindOrInsert(void* self, unsigned long long key, unsigned long long* valp);  // 14084a5b0
extern "C" float DAT_14324430c;
extern "C" char DAT_143254a10[];
// sub_1408472f0: alloc 0x50-byte CombatInventoryItemMagic from mm pool, copy-construct from a1, copy state fields, set vtable.
struct CII_1408472f0;
extern "C" char DAT_14194ea98[];
extern "C" char unk_143254a10[];
// Allocates a CombatInventoryItemMagic (0x50 bytes), copies base and fields from src; returns it or null.
struct CII_1408475c0;
extern "C" char DAT_14194ec38[];
extern "C" char DAT_14194ecf8[];
extern "C" char DAT_14194edb8[];
extern "C" long long CombatMagicCasterWard_ctor(void* p, long long a);  // 14084cd20
extern "C" char vtbl_141948200[];
extern "C" char vtbl_14194eef8[];
extern "C" bool CombatMagicCasterWard_CheckShouldEquip(void* a, CombatInventoryItemMagicT* b);  // 1408341b0
extern "C" char DAT_14194efd8[];
// Scalar deleting destructor: run dtor sub_14082cd30; if (flags & 1) free 0x50-byte object via sub_1415a743c; return this.
struct CII_140848280;
extern "C" char DAT_14194f0f8[];
extern "C" char DAT_14194f1f8[];
// sub_140848800: calls sub_14082cd30(self); if (flags & 1) sub_1415a743c(self, 0x50); returns self.
struct CII_140848800;
extern "C" char DAT_14194f418[];
extern "C" char DAT_14194f518[];
extern "C" char DAT_14194f638[];
// sub_1408492a0: deleting-dtor wrapper; runs CII_1408492a0 dtor, frees 0x50-byte block if flag bit0 set, returns self.
struct CII_1408492a0;
extern "C" char DAT_14194f718[];
extern "C" char DAT_14194f838[];

// sub_14083c550  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterScript>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterScript>::CreateCaster, vtable sim 0.60)
// sub_14083c550: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084cb60(obj, a1) or return 0.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemScroll_CombatMagicCasterScript() {
    SKD_FN(14083c550);
    try {
        // Initialise the memory manager once; state 2 means it is ready.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14084cb60* obj = (Struct_14084cb60*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (obj)
            return ((long long)CombatMagicCasterScript_ctor(obj, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14083c5e0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterScript>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterScript@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterScript@@)
// Allocates a 0x50-byte CombatInventoryItemMagic copy of src (base copy + field copy + vtable fixups); returns null on alloc failure.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemScroll_CombatMagicCasterScript() {
    SKD_FN(14083c5e0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14083c5e0_copy* copy = (Struct_14083c5e0_copy*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (high)
    if (!copy)
        return 0;
    ((CombatInventoryItem*)copy)->Construct_14082cc90(this);  // base-class copy; this: GUESS (low)
    copy->unk00 = CombatInventoryItemMagic_vftable;  // provisional vtable until fixup below
    copy->unk30 = *(int*)&this->minRange;
    copy->unk34 = *(int*)&this->maxRange;
    copy->unk38 = *(int*)&this->tacticalDuration;
    copy->unk3C = *(int*)&this->power;
    copy->unk40 = *(int*)&this->currentAV;
    copy->unk48 = (unsigned long long)this->effect;
    copy->unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterScript_vftable;  // final vtable for the derived type
    return copy;  // this: GUESS (low)
}

// sub_14083c6a0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterScript>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_14083c6a0: returns true iff sub_14082e880() and sub_140838340(b, a) both succeed.
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterScript(CombatInventoryItemMagicT* target /* src: GUESS (medium) (passed as first arg to TryCastOnTarget) */) {
    SKD_FN(14083c6a0);
    // Global gate first, then the per-item check with the target as first argument.
    if (CombatInventoryItemMagic_CheckShouldEquip()) {
        if (CombatMagicCasterScript_CheckShouldEquip(target, this))
            return true;
    }
    return false;
}

// sub_14083c760  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterScript>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterScript(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14083c760);
    CII* self /* src: GUESS (medium) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_14083c7a0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterScript>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterScript>::CreateCaster, vtable sim 0.60)
// Lazy-init MM singleton, allocate 0x20 bytes, and forward the allocation with a1 to sub_14084cb60 (NULL if alloc fails).
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemPotion_CombatMagicCasterScript() {
    SKD_FN(14083c7a0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14084cb60* block = (Struct_14084cb60*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0u, false);  // src: GUESS (medium) raw 0x20-byte allocation from MemoryManager::GetThreadScrapHeap
        if (block)
            return CombatMagicCasterScript_ctor(block, (volatile long*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14083c830  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterScript>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterScript@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterScript@@)
// sub_14083c830: allocate CombatInventoryItemMagic (0x50), copy-construct from a1, copy fields, set vtable.
CombatInventoryItem* CombatInventoryItemMagicT::Clone_CombatInventoryItemPotion_CombatMagicCasterScript() {
    SKD_FN(14083c830);
    CII* src /* src: GUESS (high) */ = (CII*)this;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatInventoryItem* obj = (CombatInventoryItem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (high)
    if (!obj)
        return 0;
    obj->Construct_14082cc90(src);  // src: GUESS (low)
    Struct_14083c5e0_copy* dst = (Struct_14083c5e0_copy*)obj;  // src: GUESS (medium)
    Struct_14083c830_s* s = (Struct_14083c830_s*)src;  // src: GUESS (medium)
    // first vtable store is overwritten below; kept for identical codegen
    dst->unk00 = CombatInventoryItemMagic_vftable;
    dst->unk30 = s->unk30;
    dst->unk34 = s->unk34;
    dst->unk38 = s->unk38;
    dst->unk3C = s->unk3C;
    dst->unk40 = s->unk40;
    dst->unk48 = s->unk48;
    dst->unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterScript_vftable;
    return obj;  // src: GUESS (low)
}

// sub_14083c8f0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterScript>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_14083c8f0: returns sub_14082e880() && sub_140838340(b, a).
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterScript(CombatInventoryItemMagicT* rhs /* src: GUESS (low) */) {
    SKD_FN(14083c8f0);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterScript_CheckShouldEquip(rhs, this);
}

// sub_14083c9b0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterScript>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterScript>::CreateCaster, vtable sim 0.60)
// sub_14083c9b0: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084cb60(ptr, a1) or return 0.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemStaff_CombatMagicCasterScript() {
    SKD_FN(14083c9b0);
    try {
        // one-time init of the memory manager, guarded by DAT_14369ac98
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14084cb60* alloc = (Struct_14084cb60*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (alloc)
            return ((long long)CombatMagicCasterScript_ctor(alloc, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14083ca40  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterScript>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterScript@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterScript@@)
// sub_14083ca40: allocate and clone a CombatInventoryItemStaff magic item from source CII (0x50 bytes).
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemStaff_CombatMagicCasterScript() {
    SKD_FN(14083ca40);
    const CII* src /* src: GUESS (high) */ = (const CII*)this;
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14083ca40_obj* obj = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium) new magic item
        if (!obj)
            return 0;
        ((CombatInventoryItem*)obj)->Construct_14082cc90((void*)src);  // src: GUESS (low)
        const Struct_14083ca40_srcBytes* srcBytes = (Struct_14083ca40_srcBytes*)src;  // src: GUESS (medium) raw view for field copy
        // interim vtable for the derived type while trailing fields are copied
        obj->unk00 = CombatInventoryItemMagic_vftable;
        // copy trailing fields as raw bits from the source object
        obj->unk30 = srcBytes->unk30;
        obj->unk34 = srcBytes->unk34;
        obj->unk38 = srcBytes->unk38;
        obj->unk3C = srcBytes->unk3C;
        obj->unk40 = srcBytes->unk40;
        obj->unk48 = srcBytes->unk48;
        // final vtable for the finished object
        obj->unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterScript_vftable;
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14083cb80  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterScript>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// Returns sub_14082e880() && sub_140838340(a2, a1).
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterScript(CombatInventoryItemMagicT* a2) {
    SKD_FN(14083cb80);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterScript_CheckShouldEquip(a2, this);
}

// sub_14083ccc0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterScript>::CreateCaster  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of CombatInventoryItemMagic; the LE vtable of the class has the same number of slots and this function there; 60 of 60 other sourced functions in this slot have the name)
// sub_14083ccc0: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084cb60(v, a1) or return 0.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemShout_CombatMagicCasterScript() {
    SKD_FN(14083ccc0);
    try {
        // one-time MM init, skipped once the guard is 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14084cb60* allocation = (Struct_14084cb60*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (high)
        if (allocation)
            // sub_14084cb60 is CombatMagicCasterScript::CombatMagicCasterScript (known name)
            return ((long long)CombatMagicCasterScript_ctor(allocation, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14083cd50  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterScript>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterScript@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterScript@@)
// sub_14083cd50: lazy-init pool alloc of 0x50-byte CombatInventoryItemMagic, copy-construct from src, set vtables.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone() {
    SKD_FN(14083cd50);
    // one-time pool init, then allocate the 0x50-byte object
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatInventoryItemMagicT* clone = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (high)
    if (!clone)
        return nullptr;
    CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)clone, this);  // this: GUESS (low)
    // vtable set first, then copy the trailing fields from this
    *(void**)clone = CombatInventoryItemMagic_vftable;
    clone->minRange = this->minRange;
    clone->maxRange = this->maxRange;
    clone->tacticalDuration = this->tacticalDuration;
    clone->power = this->power;
    clone->currentAV = this->currentAV;
    clone->effect = this->effect;
    *(void**)clone = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterScript_vftable;
    return clone;  // this: GUESS (low)
}

// sub_14083ce10  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterScript>::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterScript@@@@UBE_NPAVCombatController@@@Z, matched by vtable slot 0xf of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterScript@@)
// sub_14083ce10: returns sub_14082efd0(a1,a2) && sub_140838340(a2,a1)
bool CombatInventoryItemMagicT::CheckShouldEquip(CombatInventoryItemMagicT* actor /* src: GUESS (low) */) {
    SKD_FN(14083ce10);
    if (!CombatInventoryItemShout_CheckShouldEquip((CombatInventoryItem*)this, actor))
        return false;
    return CombatMagicCasterScript_CheckShouldEquip(actor, this) != false;
}

// sub_14083cfd0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterScript>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterScript>::CreateCaster, vtable sim 0.60)
// sub_14083cfd0: lazy-init MM singleton, allocate 0x20 bytes, and call sub_14084cb60(alloc, a1) if non-null (else return 0).
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemMagic_CombatMagicCasterScript() {
    SKD_FN(14083cfd0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14084cb60* alloc = (Struct_14084cb60*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) (0x20-byte allocation)
        if (alloc)
            return CombatMagicCasterScript_ctor(alloc, (volatile long*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14083d060  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterScript>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterScript@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterScript@@)
// sub_14083d060: allocate and copy-construct a CombatInventoryItemMagic from a source item; returns new object or null.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemMagic_CombatMagicCasterScript() {
    SKD_FN(14083d060);
    CII* srcItem /* src: GUESS (high) */ = (CII*)this;
    // lazy one-time init of the memory manager (state 2 = ready)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // MemoryManager::GetThreadScrapHeap: allocate 0x50-byte object
    CombatInventoryItem* obj = (CombatInventoryItem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    Struct_14083d060_item* item = (Struct_14083d060_item*)obj;  // src: GUESS (medium)
    if (!obj)
        return 0;
    obj->Construct_14082cc90(srcItem);  // src: GUESS (low)
    // vtable pointer, then copy scalar fields from source
    item->unk00 = CombatInventoryItemMagic_vftable;
    Struct_140843630_srcBytes* srcBytes = (Struct_140843630_srcBytes*)srcItem;  // src: GUESS (medium)
    // copy the range/duration/power/AV block (0x30-0x40) and the effect pointer (0x48)
    item->unk30 = srcBytes->unk30;
    item->unk34 = srcBytes->unk34;
    item->unk38 = srcBytes->unk38;
    item->unk3C = srcBytes->unk3C;
    item->unk40 = srcBytes->unk40;
    item->unk48 = srcBytes->unk48;
    // final vtable for the magic-item class
    item->unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterScript_vftable;
    return obj;  // src: GUESS (low)
}

// sub_14083d120  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterScript>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_14083d120: returns sub_14082e880() && sub_140838340(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterScript(CombatInventoryItemMagicT* second /* src: GUESS (low) */) {
    SKD_FN(14083d120);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterScript_CheckShouldEquip(second, this);
}

// sub_14083d1d0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterScript>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_14083d1d0: run CII base teardown on self; if (flag & 1) release with size 0x50; return self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterScript(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083d1d0);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if (flags & 1)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_14083d270  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterParalyze>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterParalyze>::CreateCaster, vtable sim 0.60)
// sub_14083d270: lazy-init MM, allocate 0x20-byte object, construct via sub_14084caf0(obj, a1); null on failure.
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemScroll_CombatMagicCasterParalyze() {
    SKD_FN(14083d270);
    try {
        // one-time MemoryManager init, guarded by (*(volatile int*)&DAT_14369ac98) == 2
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatMagicCasterParalyze* object = (CombatMagicCasterParalyze*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (object)
            return ((void*)CombatMagicCasterParalyze_ctor_4caf0(object, (CombatInventoryItemMagic*)this));
        return 0;  // allocation failed
    } catch (...) {
        throw;
    }
}

// sub_14083d300  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterParalyze>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterParalyze@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterParalyze@@)
// Allocates a 0x50-byte CombatInventoryItemMagic and copy-constructs it from srcItem.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemScroll_CombatMagicCasterParalyze() {
    SKD_FN(14083d300);
    const CII* srcItem /* src: GUESS (medium) */ = (const CII*)this;
    Struct_140843630_srcBytes* srcBytes = (Struct_140843630_srcBytes*)srcItem;  // src: GUESS (medium) byte view of source for field copies
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14083d060_item* item = (Struct_14083d060_item*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium) new object
    if (!item)
        return 0;
    ((CombatInventoryItem*)item)->Construct_14082cc90((void*)srcItem);  // src: GUESS (low) base CombatInventoryItem copy
    item->unk00 = CombatInventoryItemMagic_vftable;  // provisional vtable from base ctor
    item->unk30 = srcBytes->unk30;  // copy range/duration/power/AV fields as raw dwords
    item->unk34 = srcBytes->unk34;
    item->unk38 = srcBytes->unk38;
    item->unk3C = srcBytes->unk3C;
    item->unk40 = srcBytes->unk40;
    item->unk48 = srcBytes->unk48;  // copy effect pointer
    item->unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterParalyze_vftable;  // final vtable set
    return item;  // src: GUESS (low)
}

// sub_14083d3c0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterParalyze>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_14083d3c0: returns sub_14082e880() && sub_140837fd0(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterParalyze(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(14083d3c0);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterParalyze_CheckShouldEquip(second, this);
}

// sub_14083d510  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterParalyze>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_14083d510: deleting-dtor style wrapper; runs sub_14082cd30(self), then if (flags & 1) frees self with size 0x50 via sub_1415a743c; returns self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083d510);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // bit 0 of flags requests freeing the 0x50-byte object (deleting dtor)
    if (flags & 1)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_14083d580  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterParalyze>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterParalyze>::CreateCaster, vtable sim 0.60)
// sub_14083d580: lazy-init MM singleton, allocate 0x20 bytes, construct via sub_14084caf0 (or return 0).
__int64 CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemPotion_CombatMagicCasterParalyze() {
    SKD_FN(14083d580);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14084caf0* mem = (Struct_14084caf0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) (allocated 0x20-byte object)
    if (mem)
        return CombatMagicCasterParalyze_ctor_4caf0((CombatMagicCaster*)mem, (CombatInventoryItemMagic*)this);
    return 0;
}

// sub_14083d610  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterParalyze>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterParalyze@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterParalyze@@)
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemPotion_CombatMagicCasterParalyze() {
    SKD_FN(14083d610);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap allocates the 0x50-byte object
        Struct_14083ca40_obj* clone = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium)
        if (!clone)
            return 0;
        ((CombatInventoryItem*)clone)->Construct_14082cc90(this);  // this: GUESS (low)
        clone->unk00 = CombatInventoryItemMagic_vftable;
        clone->unk30 = *(const unsigned*)((const char*)this + 0x30);
        clone->unk34 = *(const unsigned*)((const char*)this + 0x34);
        clone->unk38 = *(const unsigned*)((const char*)this + 0x38);
        clone->unk3C = *(const unsigned*)((const char*)this + 0x3C);
        clone->unk40 = *(const unsigned*)((const char*)this + 0x40);
        clone->unk48 = *(const unsigned long long*)((const char*)this + 0x48);
        clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterParalyze_vftable;
        return clone;  // this: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14083d6d0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterParalyze>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_14083d6d0: returns sub_14082e880() && sub_140837fd0(a2, a1).
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterParalyze(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(14083d6d0);
    // Argument order is swapped when passed to sub_140837fd0.
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterParalyze_CheckShouldEquip(second, this);
}

// sub_14083d820  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterParalyze>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterParalyze>::CreateCaster, vtable sim 0.60)
// sub_14083d820: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084caf0 (else 0)
__int64 CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemStaff_CombatMagicCasterParalyze() {
    SKD_FN(14083d820);
    try {
        // MemoryManager::OneTimeInit runs once; the guard value 2 means already initialised
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // 0x20-byte block from the memory manager (MemoryManager::GetThreadScrapHeap per known names)
        Struct_14084caf0* block = (Struct_14084caf0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (block)
            return CombatMagicCasterParalyze_ctor_4caf0((CombatMagicCaster*)block, (CombatInventoryItemMagic*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14083d8b0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterParalyze>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterParalyze@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterParalyze@@)
// sub_14083d8b0: allocate and clone a CombatInventoryItemMagicT from a source item; returns null if allocation fails.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemStaff_CombatMagicCasterParalyze() {
    SKD_FN(14083d8b0);
    // lazy one-time init of the memory manager before first allocation
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14083d060_item* clone = (Struct_14083d060_item*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium)
    if (!clone)
        return 0;
    ((CombatInventoryItem*)clone)->Construct_14082cc90(this);  // this: GUESS (low)
    // base vtable is written first; the final one is set after the fields are copied
    clone->unk00 = CombatInventoryItemMagic_vftable;
    clone->unk30 = *(int*)&this->minRange;
    clone->unk34 = *(int*)&this->maxRange;
    clone->unk38 = *(int*)&this->tacticalDuration;
    clone->unk3C = *(int*)&this->power;
    clone->unk40 = *(int*)&this->currentAV;
    clone->unk48 = (long long)this->effect;
    clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterParalyze_vftable;
    return clone;  // this: GUESS (low)
}

// sub_14083d970  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterParalyze>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterParalyze(CombatController* a2) {
    SKD_FN(14083d970);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterParalyze_CheckShouldEquip(a2, this);
}

// sub_14083da90  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterParalyze>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_14083da90: calls sub_14082cd30(this); if (flags & 1) sub_1415a743c(this, 0x50); returns this
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083da90);
    CII* self /* src: GUESS (medium) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // bit 0 of flags selects the extra call
    if (flags & 1)
        ((void (*)(void*, unsigned long long))operator_delete_sized)(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_14083db00  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterParalyze>::CreateCaster  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of CombatInventoryItemMagic; the LE vtable of the class has the same number of slots and this function there; 60 of 60 other sourced functions in this slot have the name)
// sub_14083db00: lazy-init MM singleton, allocate 0x20 bytes, construct via sub_14084caf0 (or return 0).
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemShout_CombatMagicCasterParalyze() {
    SKD_FN(14083db00);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14084caf0* obj = (Struct_14084caf0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (obj)
            return CombatMagicCasterParalyze_ctor_4caf0((CombatMagicCaster*)obj, (CombatInventoryItemMagic*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14083db90  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterParalyze>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterParalyze@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterParalyze@@)
// Lazy-init MM singleton, allocate 0x50-byte CombatInventoryItemMagicT, copy base ctor + fields from src.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemShout_CombatMagicCasterParalyze() {
    SKD_FN(14083db90);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatInventoryItemMagicT* obj = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // this: GUESS (medium)
        if (!obj)
            return nullptr;
        CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)obj, this);  // this: GUESS (low)
        // vtable is set to the base type first, then to the final type after field copies
        *(void**)obj = CombatInventoryItemMagic_vftable;
        obj->minRange = this->minRange;
        obj->maxRange = this->maxRange;
        obj->tacticalDuration = this->tacticalDuration;
        obj->power = this->power;
        obj->currentAV = this->currentAV;
        obj->effect = this->effect;
        *(void**)obj = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterParalyze_vftable;
        return obj;  // this: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14083dc80  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterParalyze>::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterParalyze@@@@UBE_NPAVCombatController@@@Z, matched by vtable slot 0xf of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterParalyze@@)
// sub_14083dc80: returns sub_14082efd0(a1,a2) && sub_140837fd0(a2,a1) as bool.
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterParalyze(CombatController* item /* src: GUESS (low) */) {
    SKD_FN(14083dc80);
    if (!CombatInventoryItemShout_CheckShouldEquip((CombatInventoryItem*)this, item))
        return false;
    if (!CombatMagicCasterParalyze_CheckShouldEquip(item, this))
        return false;
    return true;
}

// sub_14083dd30  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterParalyze>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14083dd30);
    CII* self /* src: GUESS (medium) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if (flags & 1)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_14083dda0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterParalyze>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterParalyze>::CreateCaster, vtable sim 0.60)
// Lazy-init guard, allocate 0x20 bytes from the MM singleton, forward to sub_14084caf0 or return 0.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemMagic_CombatMagicCasterParalyze() {
    SKD_FN(14083dda0);
    try {
        // One-time MM init; state 2 means already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14084caf0* obj = (Struct_14084caf0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (obj)
            return CombatMagicCasterParalyze_ctor_4caf0((CombatMagicCaster*)obj, (CombatInventoryItemMagic*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14083de30  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterParalyze>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterParalyze@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterParalyze@@)
// sub_14083de30: allocate 0x50-byte CombatInventoryItemMagicT copy of *a1 (lazy-init MM), return it or 0
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemMagic_CombatMagicCasterParalyze() {
    SKD_FN(14083de30);
    const CII* item /* src: GUESS (medium) */ = (const CII*)this;
    const Struct_14083ca40_srcBytes* srcBytes = (Struct_14083ca40_srcBytes*)item;  // src: GUESS (medium)
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatInventoryItemMagicT* copy = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    if (!copy)
        return nullptr;
    CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)copy, (void*)item);  // src: GUESS (low)
    (*(void**)(copy)) = CombatInventoryItemMagic_vftable;
    *(unsigned int*)&copy->minRange = srcBytes->unk30;
    *(unsigned int*)&copy->maxRange = srcBytes->unk34;
    *(unsigned int*)&copy->tacticalDuration = srcBytes->unk38;
    *(unsigned int*)&copy->power = srcBytes->unk3C;
    *(unsigned int*)&copy->currentAV = srcBytes->unk40;
    *(unsigned long long*)&copy->effect = srcBytes->unk48;
    (*(void**)(copy)) = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterParalyze_vftable;  // final vtable for the copy
    return copy;  // src: GUESS (low)
}

// sub_14083df60  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterParalyze>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_14083df60: returns sub_14082e880() && sub_140837fd0(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterParalyze(CombatController* target /* src: GUESS (medium) */) {
    SKD_FN(14083df60);
    // global gate first; the magic-target check only runs if it passes
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterParalyze_CheckShouldEquip(target, this);
}

// sub_14083e0b0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterParalyze>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// Deleting dtor: sub_14082cd30(this); if (flags & 1) free(this, 0x50); return this.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterParalyze(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083e0b0);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // bit 0 set: the object was allocated on the heap and must be freed
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_14083e120  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterReanimate>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterReanimate>::CreateCaster, vtable sim 0.71)
// sub_14083e120: lazy-init MM singleton, allocate 0x30 bytes, construct object via sub_140837660 (returns 0 on alloc failure)
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemScroll_CombatMagicCasterReanimate() {
    SKD_FN(14083e120);
    volatile CombatInventoryItemMagicT* flag /* src: GUESS (low) */ = this;
    try {
        // Initialise the MM singleton once before the allocation.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatMagicCasterReanimate* obj = (CombatMagicCasterReanimate*)(MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0));  // src: GUESS (medium)
        if (obj)
            return ((long long)obj->Construct((volatile long*)flag));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14083e2a0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterReanimate>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_14083e2a0: returns sub_14082e880() && sub_1408377d0(a2, a1).
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterReanimate(CombatController* a2) {
    SKD_FN(14083e2a0);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterReanimate_CheckShouldEquip(a2, this);
}

// sub_14083e4a0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterReanimate>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterReanimate>::CreateCaster, vtable sim 0.71)
// sub_14083e4a0: lazy-init MM guard, allocate 0x30 bytes, and forward to sub_140837660 (0 if alloc failed)
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemPotion_CombatMagicCasterReanimate() {
    SKD_FN(14083e4a0);
    volatile CombatInventoryItemMagicT* owner /* src: GUESS (low) */ = this;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    try {
        Opaque_14083e4a0_block* block = (Opaque_14083e4a0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
        if (block)
            return ((long long)((CombatMagicCasterReanimate*)block)->Construct((volatile long*)owner));
    } catch (...) {
        throw;
    }
    return 0;
}

// sub_14083e530  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterReanimate>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterReanimate@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterReanimate@@)
// sub_14083e530: lazy-init pool, allocate 0x50-byte CombatInventoryItemMagicT, copy from a1 (fields 0x30-0x48), set vtables.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemPotion_CombatMagicCasterReanimate() {
    SKD_FN(14083e530);
    // lazy-init the memory manager's once flag before first use
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14083ca40_obj* obj = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium)
    if (!obj)
        return 0;
    ((CombatInventoryItem*)obj)->Construct_14082cc90(this);  // this: GUESS (low)
    // initial vtable, then copy the source's trailing fields
    obj->unk00 = CombatInventoryItemMagic_vftable;
    obj->unk30 = *(unsigned int*)&this->minRange;
    obj->unk34 = *(unsigned int*)&this->maxRange;
    obj->unk38 = *(unsigned int*)&this->tacticalDuration;
    obj->unk3C = *(unsigned int*)&this->power;
    obj->unk40 = *(unsigned int*)&this->currentAV;
    obj->unk48 = (unsigned long long)this->effect;
    // final vtable for the magic-item type
    obj->unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterReanimate_vftable;
    return obj;  // this: GUESS (low)
}

// sub_14083e5f0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterReanimate>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterReanimate(CombatController* actor /* src: GUESS (low) */) {
    SKD_FN(14083e5f0);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterReanimate_CheckShouldEquip(actor, this);
}

// sub_14083e6d0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterReanimate>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_14083e6d0: scalar deleting destructor thunk for a 0x50-byte object (dtor, then optional free when flags&1).
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14083e6d0);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_14083e7b0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterReanimate>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterReanimate>::CreateCaster, vtable sim 0.71)
// sub_14083e7b0: lazily init the MM singleton once, allocate 0x30 bytes and construct via sub_140837660 (null on failure).
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemStaff_CombatMagicCasterReanimate() {
    SKD_FN(14083e7b0);
    volatile CombatInventoryItemMagicT* refCount /* src: GUESS (low) */ = this;
    try {
        // Init the memory manager once; state 2 means already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_14083e7b0_mem* mem = (Opaque_14083e7b0_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
        if (mem)
            return ((CombatMagicCasterReanimate*)mem)->Construct((volatile long*)refCount);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14083e840  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterReanimate>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterReanimate@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterReanimate@@)
// sub_14083e840: allocate and copy-construct a CombatInventoryItemMagicT (0x50 bytes) from a1
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemStaff_CombatMagicCasterReanimate() {
    SKD_FN(14083e840);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    // allocate the 0x50-byte object from the memory manager
    Struct_14083ca40_obj* obj = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // this: GUESS (medium)
    if (!obj)
        return 0;
    ((CombatInventoryItem*)obj)->Construct_14082cc90(this);  // this: GUESS (low)
    obj->unk00 = CombatInventoryItemMagic_vftable;
    obj->unk30 = *(unsigned int*)&this->minRange;
    obj->unk34 = *(unsigned int*)&this->maxRange;
    obj->unk38 = *(unsigned int*)&this->tacticalDuration;
    obj->unk3C = *(unsigned int*)&this->power;
    obj->unk40 = *(unsigned int*)&this->currentAV;
    obj->unk48 = (unsigned long long)this->effect;
    obj->unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterReanimate_vftable;
    return obj;  // this: GUESS (low)
}

// sub_14083e900  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterReanimate>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_14083e900: returns sub_14082e880() && sub_1408377d0(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterReanimate(CombatController* target /* src: GUESS (medium) */) {
    SKD_FN(14083e900);
    // The no-arg check gates the call; the target is passed first, this second.
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterReanimate_CheckShouldEquip(target, this);
}

// sub_14083e9b0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterReanimate>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_14083e9b0: calls sub_14082cd30(self); if (flags & 1) sub_1415a743c(self, 0x50); returns self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterReanimate(unsigned int flags) {
    SKD_FN(14083e9b0);
    CII* self = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_14083eaa0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterReanimate>::CreateCaster  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of CombatInventoryItemMagic; the LE vtable of the class has the same number of slots and this function there; 60 of 60 other sourced functions in this slot have the name)
// sub_14083eaa0: lazy-init MM singleton, allocate 0x30 bytes, forward to sub_140837660 or return 0.
__int64 CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemShout_CombatMagicCasterReanimate() {
    SKD_FN(14083eaa0);
    volatile CombatInventoryItemMagicT* ctx /* src: GUESS (low) */ = this;
    try {
        // DAT_14369ac98 is a one-time init guard; 2 means the MM singleton is ready.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // sub_140cde250 is MemoryManager::GetThreadScrapHeap (allocation); 0x30 is the caster size.
        Opaque_14083eaa0_obj* obj = (Opaque_14083eaa0_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
        if (obj)
            return ((__int64)((CombatMagicCasterReanimate*)obj)->Construct((volatile long*)ctx));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14083eb30  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterReanimate>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterReanimate@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterReanimate@@)
// Clones a CombatInventoryItemMagic source into a new 0x50-byte CombatInventoryItemShout/Reanimate object.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemShout_CombatMagicCasterReanimate() {
    SKD_FN(14083eb30);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14083ca40_obj* clone = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (high)
    if (!clone)
        return 0;
    ((CombatInventoryItem*)clone)->Construct_14082cc90(this);  // src: GUESS (low)
    // Vtable is written twice; the second write (DAT_14194b360) is the final one.
    clone->unk00 = CombatInventoryItemMagic_vftable;
    clone->unk30 = *(unsigned int*)&this->minRange;
    clone->unk34 = *(unsigned int*)&this->maxRange;
    clone->unk38 = *(unsigned int*)&this->tacticalDuration;
    clone->unk3C = *(unsigned int*)&this->power;
    clone->unk40 = *(unsigned int*)&this->currentAV;
    clone->unk48 = (unsigned long long)this->effect;
    clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterReanimate_vftable;
    return clone;  // src: GUESS (low)
}

// sub_14083ebf0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterReanimate>::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterReanimate@@@@UBE_NPAVCombatController@@@Z, matched by vtable slot 0xf of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterReanimate@@)
// sub_14083ebf0: returns sub_14082efd0(a1,a2) && sub_1408377d0(a2,a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterReanimate(CombatController* actor /* src: GUESS (low) */) {
    SKD_FN(14083ebf0);
    return CombatInventoryItemShout_CheckShouldEquip((CombatInventoryItem*)this, actor) && CombatMagicCasterReanimate_CheckShouldEquip(actor, this);
}

// sub_14083ed20  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterReanimate>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterReanimate>::CreateCaster, vtable sim 0.71)
// Lazy-init MM allocate 0x30 bytes; if non-null, forward to sub_140837660(obj, a1), else return 0.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemMagic_CombatMagicCasterReanimate() {
    SKD_FN(14083ed20);
    volatile CombatInventoryItemMagicT* param /* src: GUESS (low) */ = this;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Opaque_14083ed20_block* block = (Opaque_14083ed20_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) 0x30-byte allocation
    if (block)
        return ((long long)((CombatMagicCasterReanimate*)block)->Construct((volatile long*)param));
    return 0;
}

// sub_14083edb0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterReanimate>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterReanimate@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterReanimate@@)
// Allocates a 0x50-byte CombatInventoryItemMagicT copy of a CII source item (returns null on failure).
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemMagic_CombatMagicCasterReanimate() {
    SKD_FN(14083edb0);
    CII* src /* src: GUESS (medium) */ = (CII*)this;
    Struct_14083ca40_srcBytes* srcBytes = (Struct_14083ca40_srcBytes*)src;  // src: GUESS (medium) byte view of the source item for field copies
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatInventoryItemMagicT* copy = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium) new item storage
    if (!copy)
        return nullptr;
    CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)copy, src);  // src: GUESS (low)
    (*(void**)(copy)) = CombatInventoryItemMagic_vftable;
    *(unsigned int*)&copy->minRange = srcBytes->unk30;
    *(unsigned int*)&copy->maxRange = srcBytes->unk34;
    *(unsigned int*)&copy->tacticalDuration = srcBytes->unk38;
    *(unsigned int*)&copy->power = srcBytes->unk3C;
    *(unsigned int*)&copy->currentAV = srcBytes->unk40;
    *(unsigned long long*)&copy->effect = srcBytes->unk48;
    (*(void**)(copy)) = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterReanimate_vftable;  // final vtable set after field copy
    return copy;  // src: GUESS (low)
}

// sub_14083ee70  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterReanimate>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; 18 of 18 other functions with a known name in this slot have it; the LE vtable of the class too)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterReanimate(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(14083ee70);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterReanimate_CheckShouldEquip(second, this);
}

// sub_14083eef0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterReanimate>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_14083eef0: scalar deleting-dtor shape; base cleanup, optional sized free (0x50) when flag bit0 set, returns self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterReanimate(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(14083eef0);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if ((flags & 1) != 0)  // bit0: free the object after base cleanup
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_14083f070  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterTargetEffect>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterTargetEffect>::CreateCaster, vtable sim 0.60)
// sub_14083f070: lazy-init MM singleton guard, allocate 0x20 bytes, forward to sub_14084ccb0 (else return 0).
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemScroll_CombatMagicCasterTargetEffect() {
    SKD_FN(14083f070);
    try {
        // one-time init of the memory manager singleton (guard value 2 = ready)
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // MemoryManager::GetThreadScrapHeap: 0x20-byte allocation
        CombatMagicCasterTargetEffect* block = (CombatMagicCasterTargetEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (block)
            return CombatMagicCasterTargetEffect_ctor(block, (volatile long*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14083f110  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterTargetEffect>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterTargetEffect@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterTargetEffect@@)
// sub_14083f110: lazy-init MM singleton, allocate 0x50 bytes, copy-construct CombatInventoryItemMagic from src, retag vtable, copy trailing fields.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemScroll_CombatMagicCasterTargetEffect() {
    SKD_FN(14083f110);
    const CII* src /* src: GUESS (high) */ = (const CII*)this;
    try {
        // one-time init of the memory manager singleton
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatInventoryItemMagicT* inst = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
        if (!inst)
            return nullptr;
        CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)inst, (void*)src);  // src: GUESS (low)
        const Struct_14083c830_s* srcBytes = (Struct_14083c830_s*)src;  // src: GUESS (medium)
        // vtable is set to a placeholder before the trailing fields are copied
        (*(void**)(inst)) = CombatInventoryItemMagic_vftable;
        *(int*)&inst->minRange = srcBytes->unk30;
        *(int*)&inst->maxRange = srcBytes->unk34;
        *(int*)&inst->tacticalDuration = srcBytes->unk38;
        *(int*)&inst->power = srcBytes->unk3C;
        *(int*)&inst->currentAV = srcBytes->unk40;
        *(unsigned long long*)&inst->effect = srcBytes->unk48;
        // final vtable for the constructed object
        (*(void**)(inst)) = CombatInventoryItemMagicT_CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCas_vftable;
        return inst;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14083f200  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterTargetEffect>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_14083f200: returns sub_14082e880() && sub_140837440(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterTargetEffect(CombatController* target /* src: GUESS (low) */) {
    SKD_FN(14083f200);
    // Global check first, then validate the target against this item (args swapped).
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterTargetEffect_CheckShouldEquip((char*)target, this);
}

// sub_14083f2b0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterTargetEffect>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_14083f2b0: scalar deleting destructor for CII (dtor, then sized free of 0x50 bytes if flag bit0 set)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083f2b0);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // bit 0 of the flags selects whether the object memory is freed (0x50 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_14083f390  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterTargetEffect>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterTargetEffect>::CreateCaster, vtable sim 0.60)
// sub_14083f390: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084ccb0 if non-null.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemPotion_CombatMagicCasterTargetEffect() {
    SKD_FN(14083f390);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));  // MemoryManager::OneTimeInit
        Opaque_14083f390_block* block = (Opaque_14083f390_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) 0x20-byte allocation from MM
        if (block)
            return ((long long)CombatMagicCasterTargetEffect_ctor((CombatMagicCaster*)block, (volatile long*)this));  // CombatMagicCasterTargetEffect ctor
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14083f430  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterTargetEffect>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterTargetEffect@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterTargetEffect@@)
// Allocates and copy-constructs a CombatInventoryItemMagic (0x50 bytes) from a source item; returns it or null.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemPotion_CombatMagicCasterTargetEffect() {
    SKD_FN(14083f430);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // 0x50-byte allocation; raw byte pointer because fields are copied by offset
        Struct_14083c5e0_copy* item = (Struct_14083c5e0_copy*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // this: GUESS (medium)
        if (!item)
            return 0;
        ((CombatInventoryItem*)item)->Construct_14082cc90(this);
        item->unk00 = CombatInventoryItemMagic_vftable;  // vtable set before copying trailing fields
        // raw view of source for field copies
        item->unk30 = *(const int*)((const char*)this + 0x30);
        item->unk34 = *(const int*)((const char*)this + 0x34);
        item->unk38 = *(const int*)((const char*)this + 0x38);
        item->unk3C = *(const int*)((const char*)this + 0x3C);
        item->unk40 = *(const int*)((const char*)this + 0x40);
        item->unk48 = *(const unsigned long long*)((const char*)this + 0x48);
        item->unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable;  // final vtable for the derived class
        return item;
    } catch (...) {
        throw;
    }
}

// sub_14083f4f0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterTargetEffect>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_14083f4f0: returns sub_14082e880() && sub_140837440(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterTargetEffect(CombatController* target /* src: GUESS (medium) */) {
    SKD_FN(14083f4f0);
    // Global check first; the target validity test runs only if it passes.
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterTargetEffect_CheckShouldEquip((char*)target, this);
}

// sub_14083f640  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterTargetEffect>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_14083f640: CII reset on self; if (flags & 1) sized-free self (size 0x50); return self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083f640);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // flag bit 0 requests freeing self with its 0x50-byte size
    if (flags & 1)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_14083f720  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterTargetEffect>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterTargetEffect>::CreateCaster, vtable sim 0.60)
// sub_14083f720: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084ccb0 if allocation succeeded.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemStaff_CombatMagicCasterTargetEffect() {
    SKD_FN(14083f720);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // MemoryManager::GetThreadScrapHeap: allocates the 0x20-byte block
        Opaque_14083f720_mem* mem = (Opaque_14083f720_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (mem)
            return ((long long)CombatMagicCasterTargetEffect_ctor((CombatMagicCaster*)mem, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_14083f7c0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterTargetEffect>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterTargetEffect@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterTargetEffect@@)
// Allocates a 0x50-byte CombatInventoryItemMagicT from the MM singleton, copies base and fields from src, sets vtable.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemStaff_CombatMagicCasterTargetEffect() {
    SKD_FN(14083f7c0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        void* alloc = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (high) MM allocation result
        Struct_14083ca40_obj* item = (Struct_14083ca40_obj*)alloc;  // this: GUESS (medium) new CombatInventoryItemMagicT instance
        if (!item)
            return 0;
        ((CombatInventoryItem*)item)->Construct_14082cc90(this);  // this: GUESS (low)
        item->unk00 = CombatInventoryItemMagic_vftable;
        item->unk30 = *(const unsigned int*)((const char*)this + 0x30);
        item->unk34 = *(const unsigned int*)((const char*)this + 0x34);
        item->unk38 = *(const unsigned int*)((const char*)this + 0x38);
        item->unk3C = *(const unsigned int*)((const char*)this + 0x3C);
        item->unk40 = *(const unsigned int*)((const char*)this + 0x40);
        item->unk48 = *(const unsigned long long*)((const char*)this + 0x48);
        item->unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterTargetEffect_vftable;  // final vtable set, overrides the base one
        return item;  // this: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_14083f880  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterTargetEffect>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_14083f880: returns sub_14082e880() && sub_140837440(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterTargetEffect(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(14083f880);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterTargetEffect_CheckShouldEquip((char*)second, this);
}

// sub_14083f930  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterTargetEffect>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterTargetEffect(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14083f930);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // bit 0 requests freeing the object's 0x50-byte storage
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_14083fa10  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterTargetEffect>::CreateCaster  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of CombatInventoryItemMagic; the LE vtable of the class has the same number of slots and this function there; 60 of 60 other sourced functions in this slot have the name)
// sub_14083fa10: lazy-init MM singleton, allocate 0x20 bytes, construct via sub_14084ccb0 or return null.
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemShout_CombatMagicCasterTargetEffect() {
    SKD_FN(14083fa10);
    try {
        // Run the one-time MemoryManager init unless the once-flag is already set to 2.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatMagicCasterTargetEffect* allocation = (CombatMagicCasterTargetEffect*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (allocation)
            return CombatMagicCasterTargetEffect_ctor(allocation, (volatile long*)this);
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_14083fb30  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterTargetEffect>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterTargetEffect@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterTargetEffect@@)
// sub_14083fb30: lazy-init MM singleton, allocate 0x50-byte CombatInventoryItemMagicT, copy fields from src
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemShout_CombatMagicCasterTargetEffect() {
    SKD_FN(14083fb30);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatInventoryItemMagicT* alloc = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // MemoryManager::GetThreadScrapHeap (src: GUESS (low))
    CombatInventoryItemMagicT* obj = alloc;  // src: GUESS (medium)
    if (!obj)
        return nullptr;
    CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)obj, this);  // CombatInventoryItem ctor, src: GUESS (low)
    (*(void**)(obj)) = CombatInventoryItemMagic_vftable;
    // copy the raw bits of the float fields as ints, as the original does
    obj->minRange = this->minRange;
    obj->maxRange = this->maxRange;
    obj->tacticalDuration = this->tacticalDuration;
    obj->power = this->power;
    obj->currentAV = this->currentAV;
    obj->effect = this->effect;
    (*(void**)(obj)) = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterTargetEffect_vftable;  // final vtable for the clone
    return obj;  // src: GUESS (low)
}

// sub_14083fc10  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterTargetEffect>::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterTargetEffect@@@@UBE_NPAVCombatController@@@Z, matched by vtable slot 0xf of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterTargetEffect@@)
// sub_14083fc10: returns sub_14082efd0(a1) && sub_140837440(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterTargetEffect(CombatController* actor /* src: GUESS (low) */) {
    SKD_FN(14083fc10);
    // Both checks must pass: the equip check on the item, then the follow-up check on the actor.
    return CombatInventoryItemShout_CheckShouldEquip((CombatInventoryItem*)this, actor) && CombatMagicCasterTargetEffect_CheckShouldEquip((char*)actor, this);
}

// sub_14083fda0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterTargetEffect>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterTargetEffect>::CreateCaster, vtable sim 0.60)
// sub_14083fda0: lazy-init the MM singleton, allocate 0x20 bytes, and forward the block to sub_14084ccb0.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemMagic_CombatMagicCasterTargetEffect() {
    SKD_FN(14083fda0);
    Guard g = {((long long)this)};
    // one-time init of the MM singleton; state 2 means already initialised
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Opaque_14083fda0_block* block = (Opaque_14083fda0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
    if (block)
        return ((long long)CombatMagicCasterTargetEffect_ctor((CombatMagicCaster*)block, (volatile long*)this));
    return 0;
}

// sub_14083fe40  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterTargetEffect>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterTargetEffect@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterTargetEffect@@)
// sub_14083fe40: allocate a CombatInventoryItemMagicT (0x50 bytes), copy-construct from a1 and copy fields 0x30..0x48.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemMagic_CombatMagicCasterTargetEffect() {
    SKD_FN(14083fe40);
    const CII* source /* src: GUESS (medium) */ = (const CII*)this;
    Struct_140843630_srcBytes* src = (Struct_140843630_srcBytes*)source;  // src: GUESS (medium) byte view of the source item
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    CombatInventoryItemMagicT* obj = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium) new item storage
    if (!obj)
        return nullptr;
    CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)obj, (void*)source);  // src: GUESS (low) copy-construct base item
    (*(void**)(obj)) = CombatInventoryItemMagic_vftable;
    *(int*)&obj->minRange = src->unk30;
    *(int*)&obj->maxRange = src->unk34;
    *(int*)&obj->tacticalDuration = src->unk38;
    *(int*)&obj->power = src->unk3C;
    *(int*)&obj->currentAV = src->unk40;
    *(long long*)&obj->effect = src->unk48;
    (*(void**)(obj)) = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterTargetEffect_vftable;  // final vtable set after field copy
    return obj;  // src: GUESS (low)
}

// sub_14083ff00  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterTargetEffect>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_14083ff00: returns sub_14082e880() && sub_140837440(a2, a1)
// body: MUDCRAB (skyrim/ai/combat/CombatInventoryItemMagicT_83ff00.cpp)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterTargetEffect(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(14083ff00);
    // Base check first (it gets this item and the caster); the per-caster check only runs if it passes.
    return ((bool (*)(void*, void*))CombatInventoryItemMagic_CheckShouldEquip)(this, second) && CombatMagicCasterTargetEffect_CheckShouldEquip((char*)second, this);
}

// sub_140840160  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterArmor>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterArmor>::CreateCaster, vtable sim 0.60)
// sub_140840160: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084c7d0 or return 0.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemScroll_CombatMagicCasterArmor() {
    SKD_FN(140840160);
    try {
        // MemoryManager is lazily initialised; state 2 means it is ready.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatMagicCasterArmor* block = (CombatMagicCasterArmor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (block)
            return (long long)block->Construct((volatile long*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408402b0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterArmor>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_1408402b0: returns sub_14082e880() && sub_140836f60(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterArmor(CombatController* item /* src: GUESS (low) */) {
    SKD_FN(1408402b0);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterArmor_CheckShouldEquip(item, this);
}

// sub_140840440  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterArmor>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterArmor>::CreateCaster, vtable sim 0.60)
// sub_140840440: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084c7d0 (else return 0).
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemPotion_CombatMagicCasterArmor() {
    SKD_FN(140840440);
    try {
        // Run the MM init once; the flag at (*(volatile int*)&DAT_14369ac98) == 2 means already initialised.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatMagicCasterArmor* block = (CombatMagicCasterArmor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (block)
            // Known as CombatMagicCasterArmor::CombatMagicCasterArmor: builds the caster in the block for this.
            return (long long)block->Construct((volatile long*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408404d0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterArmor>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterArmor@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterArmor@@)
// Clone a CombatInventoryItemMagic-derived object: alloc 0x50 bytes, base copy, field copy, vtable fixup.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemPotion_CombatMagicCasterArmor() {
    SKD_FN(1408404d0);
    CII* source /* src: GUESS (medium) */ = (CII*)this;
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatInventoryItemMagicT* clone = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
        if (!clone)
            return 0;
        CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)clone, source);  // src: GUESS (low)
        Struct_14083ca40_srcBytes* src = (Struct_14083ca40_srcBytes*)source;  // src: GUESS (medium)
        CombatInventoryItemMagicT* dst = clone;  // src: GUESS (medium)
        // Vtable is set to the base type first, then overwritten with the derived type.
        (*(void**)dst) = CombatInventoryItemMagic_vftable;
        *(unsigned int*)&dst->minRange = src->unk30;
        *(unsigned int*)&dst->maxRange = src->unk34;
        *(unsigned int*)&dst->tacticalDuration = src->unk38;
        *(unsigned int*)&dst->power = src->unk3C;
        *(unsigned int*)&dst->currentAV = src->unk40;
        *(unsigned long long*)&dst->effect = src->unk48;
        (*(void**)dst) = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterArmor_vftable;
        return clone;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140840590  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterArmor>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140840590: returns sub_14082e880() && sub_140836f60(a2, a1)
// sub_140836f60 is CombatInventoryItemMagicT::IsTargetOutOfRange per the known-names map; the name above is still a guess.
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterArmor(CombatController* handle /* src: GUESS (low) */) {
    SKD_FN(140840590);
    CombatInventoryItemMagicT* point /* src: GUESS (low) */ = this;
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterArmor_CheckShouldEquip(handle, point);
}

// sub_1408406e0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterArmor>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// Scalar deleting destructor: run dtor sub_14082cd30; if (flags & 1) free 0x50-byte object; return self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterArmor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408406e0);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    // bit 0 of flags requests the delete path; the object is 0x50 bytes
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50u);
    return this;
}

// sub_140840750  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterArmor>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterArmor>::CreateCaster, vtable sim 0.60)
// sub_140840750: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084c7d0 (else return 0).
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemStaff_CombatMagicCasterArmor() {
    SKD_FN(140840750);
    try {
        // Lazily initialise the memory manager on first use (state 2 = ready).
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatMagicCasterArmor* obj = (CombatMagicCasterArmor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20ULL, 0, false);  // src: GUESS (medium)
        if (obj)
            return (long long)obj->Construct((volatile long*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408407e0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterArmor>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterArmor@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterArmor@@)
// Clone CombatInventoryItemMagic(T<Staff,CasterArmor>) from src: MM alloc 0x50, base copy-ctor, copy tail fields.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemStaff_CombatMagicCasterArmor() {
    SKD_FN(1408407e0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14083ca40_obj* clone = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium) (MM alloc of 0x50 bytes)
        if (!clone)
            return 0;
        ((CombatInventoryItem*)clone)->Construct_14082cc90(this);  // this: GUESS (low)
        clone->unk00 = CombatInventoryItemMagic_vftable;
        clone->unk30 = *(const unsigned*)((const char*)this + 0x30);
        clone->unk34 = *(const unsigned*)((const char*)this + 0x34);
        clone->unk38 = *(const unsigned*)((const char*)this + 0x38);
        clone->unk3C = *(const unsigned*)((const char*)this + 0x3C);
        clone->unk40 = *(const unsigned*)((const char*)this + 0x40);
        clone->unk48 = *(const unsigned long long*)((const char*)this + 0x48);
        clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterArmor_vftable;
        return clone;  // this: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1408408a0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterArmor>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_1408408a0: returns sub_14082e880() && sub_140836f60(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterArmor(CombatController* owner /* src: GUESS (low) */) {
    SKD_FN(1408408a0);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterArmor_CheckShouldEquip(owner, this);
}

// sub_1408409f0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterArmor>::CreateCaster  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of CombatInventoryItemMagic; the LE vtable of the class has the same number of slots and this function there; 60 of 60 other sourced functions in this slot have the name)
// sub_1408409f0: lazy-init MM singleton, allocate 0x20 bytes, and forward to sub_14084c7d0 (returns 0 if alloc fails).
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemShout_CombatMagicCasterArmor() {
    SKD_FN(1408409f0);
    try {
        // Run the MM singleton init once; state 2 means already initialised.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatMagicCasterArmor* block = (CombatMagicCasterArmor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (block)
            return (long long)block->Construct((volatile long*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140840a80  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterArmor>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterArmor@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterArmor@@)
// Allocates a 0x50-byte CombatInventoryItemMagicT from the MM pool and copy-constructs it from src.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemShout_CombatMagicCasterArmor() {
    SKD_FN(140840a80);
    const CII* src /* src: GUESS (high) */ = (const CII*)this;
    try {
        // One-time init of the MM pool guarded by a flag.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14083ca40_obj* clone = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
        if (!clone)
            return 0;
        // Base CombatInventoryItem copy-construct; then overwrite the vtable and copy the derived fields.
        ((CombatInventoryItem*)clone)->Construct_14082cc90((void*)src);  // src: GUESS (low)
        clone->unk00 = CombatInventoryItemMagic_vftable;
        clone->unk30 = *(const unsigned int*)((const char*)src + 0x30);
        clone->unk34 = *(const unsigned int*)((const char*)src + 0x34);
        clone->unk38 = *(const unsigned int*)((const char*)src + 0x38);
        clone->unk3C = *(const unsigned int*)((const char*)src + 0x3c);
        clone->unk40 = *(const unsigned int*)((const char*)src + 0x40);
        clone->unk48 = *(const unsigned long long*)((const char*)src + 0x48);
        clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterArmor_vftable;  // final vtable for CombatInventoryItemMagicT
        return clone;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140840b40  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterArmor>::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterArmor@@@@UBE_NPAVCombatController@@@Z, matched by vtable slot 0xf of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterArmor@@)
// sub_140840b40: returns sub_14082efd0(a1,a2) && sub_140836f60(a2,a1).
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterArmor(CombatController* owner /* src: GUESS (low) */) {
    SKD_FN(140840b40);
    // Second check only runs if the shout-style equip check passes (short-circuit).
    return CombatInventoryItemShout_CheckShouldEquip((CombatInventoryItem*)this, owner) && CombatMagicCasterArmor_CheckShouldEquip(owner, this);
}

// sub_140840c60  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterArmor>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140840c60: teardown wrapper; calls base dtor, conditionally frees 0x50-byte object (scalar deleting dtor), returns this.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterArmor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140840c60);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    // bit 0 set: the caller wants this object freed after the base dtor runs
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140840d40  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterArmor>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterArmor>::CreateCaster, vtable sim 0.60)
// sub_140840d40: lazy-init MM singleton, allocate 0x20 bytes, and dispatch to sub_14084c7d0(v, a1) (0 if alloc fails).
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemMagic_CombatMagicCasterArmor() {
    SKD_FN(140840d40);
    try {
        // one-time init of the MemoryManager; state 2 means it is already initialised
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // 0x20-byte block from the MemoryManager; null means the allocation failed
        CombatMagicCasterArmor* allocated = (CombatMagicCasterArmor*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (allocated)
            return (long long)allocated->Construct((volatile long*)this);
        else
            return 0;
    } catch (...) {
        throw;
    }
}

// sub_140840e00  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterArmor>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterArmor@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterArmor@@)
// sub_140840e00: allocate 0x50-byte CombatInventoryItemMagic and copy-construct from a1 (returns 0 on alloc failure)
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemMagic_CombatMagicCasterArmor() {
    SKD_FN(140840e00);
    try {
        // lazy one-time init of the memory manager
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14083c5e0_copy* obj = (Struct_14083c5e0_copy*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
        if (!obj) return 0;
        ((CombatInventoryItem*)obj)->Construct_14082cc90(this);  // src: GUESS (low)
        // vtable slot set to the base type first, then the derived one once fields are copied
        obj->unk00 = CombatInventoryItemMagic_vftable;
        // copied as 32-bit ints to keep the float fields' move width unchanged
        obj->unk30 = *(int*)&this->minRange;
        obj->unk34 = *(int*)&this->maxRange;
        obj->unk38 = *(int*)&this->tacticalDuration;
        obj->unk3C = *(int*)&this->power;
        obj->unk40 = *(int*)&this->currentAV;
        obj->unk48 = (unsigned long long)this->effect;
        obj->unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterArmor_vftable;
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140840ec0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterArmor>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; 18 of 18 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140840ec0: returns sub_14082e880() && sub_140836f60(a2, a1) as bool
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterArmor(CombatController* ctx /* src: GUESS (low) */) {
    SKD_FN(140840ec0);
    CombatInventoryItemMagicT* target /* src: GUESS (low) */ = this;
    if (CombatInventoryItemMagic_CheckShouldEquip()) {
        if (CombatMagicCasterArmor_CheckShouldEquip(ctx, target))
            return true;
    }
    return false;
}

// sub_140840f70  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterArmor>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140840f70: scalar deleting dtor wrapper for CII (runs dtor body, optionally frees 0x50-byte block, returns self)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterArmor(unsigned int flags) {
    SKD_FN(140840f70);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    if (flags & 1)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140841050  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterBoundItem>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterBoundItem>::CreateCaster, vtable sim 0.60)
// Allocates a 0x20-byte object from the MemoryManager and constructs it via sub_14084c840(obj, a1).
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemScroll_CombatMagicCasterBoundItem() {
    SKD_FN(140841050);
    return new Obj_14084c840((void*)this);
}

// sub_1408410e0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterBoundItem>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterBoundItem@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterBoundItem@@)
// sub_1408410e0: allocate 0x50-byte CombatInventoryItemMagicT, base-construct from a1, copy fields, set final vtable
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemScroll_CombatMagicCasterBoundItem() {
    SKD_FN(1408410e0);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14083ca40_obj* obj = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium) (MemoryManager allocation, 0x50 bytes)
    if (!obj)
        return 0;
    ((CombatInventoryItem*)obj)->Construct_14082cc90(this);  // base constructor (this: GUESS (low))
    obj->unk00 = CombatInventoryItemMagic_vftable;  // base vtable, replaced by final vtable below
    obj->unk30 = *(unsigned*)(&this->minRange);
    obj->unk34 = *(unsigned*)(&this->maxRange);
    obj->unk38 = *(unsigned*)(&this->tacticalDuration);
    obj->unk3C = *(unsigned*)(&this->power);
    obj->unk40 = *(unsigned*)(&this->currentAV);
    obj->unk48 = (unsigned long long)this->effect;
    obj->unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterBoundItem_vftable;  // final vtable
    return obj;  // this: GUESS (low)
}

// sub_1408411a0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterBoundItem>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_1408411a0: returns sub_14082e880() && sub_140836c00(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterBoundItem(CombatController* target /* src: GUESS (medium) */) {
    SKD_FN(1408411a0);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterBoundItem_CheckShouldEquip(target, this);
}

// sub_140841260  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterBoundItem>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140841260: run CII init on a1; if (a2 & 1), release a1 with size 0x50; return a1.
unsigned long long* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterBoundItem(unsigned int freeFlag /* src: GUESS (medium) */) {
    SKD_FN(140841260);
    CombatInventoryItem_dtor_2cd30((CII*)this);  // src: GUESS (low)
    // bit 0 of the flag requests freeing the 0x50-byte block
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x50);
    return ((unsigned long long*)this);  // src: GUESS (low)
}

// sub_1408412a0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterBoundItem>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterBoundItem>::CreateCaster, vtable sim 0.60)
// sub_1408412a0: lazy-init MM allocate 0x20 bytes, then forward result and a1 to sub_14084c840.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemPotion_CombatMagicCasterBoundItem() {
    SKD_FN(1408412a0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_1408412a0_alloc* alloc = (Opaque_1408412a0_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) MemoryManager allocation of 0x20 bytes
        if (alloc)
            return ((long long)CombatMagicCasterBoundItem_ctor((CombatMagicCaster*)alloc, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140841330  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterBoundItem>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterBoundItem@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterBoundItem@@)
// Clones a CombatInventoryItemMagic (0x50 bytes via MM allocator), copies base and tail fields, sets derived vtable.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemPotion_CombatMagicCasterBoundItem() {
    SKD_FN(140841330);
    try {
        // one-time init of the MM allocator
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatInventoryItemMagicT* clone = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // this: GUESS (medium)
        if (!clone)
            return nullptr;
        CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)clone, this);  // this: GUESS (low)
        (*(void**)(clone)) = CombatInventoryItemMagic_vftable;
        // copy tail fields from source (raw 32-bit copies, kept as int)
        clone->minRange = this->minRange;
        clone->maxRange = this->maxRange;
        clone->tacticalDuration = this->tacticalDuration;
        clone->power = this->power;
        clone->currentAV = this->currentAV;
        clone->effect = this->effect;
        // final vtable is the derived class
        (*(void**)(clone)) = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterBoundItem_vftable;
        return clone;  // this: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1408413f0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterBoundItem>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// calls sub_14082e880(); if true, returns sub_140836c00(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterBoundItem(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(1408413f0);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterBoundItem_CheckShouldEquip(second, this);
}

// sub_140841470  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterBoundItem>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140841470: deleting-dtor style wrapper; dtor body, then optional free of 0x50-byte object, returns self
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterBoundItem(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(140841470);
    CII* self /* src: GUESS (medium) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if (freeMemory & 1)  // bit 0 set: also release the 0x50-byte block
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_140841550  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterBoundItem>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterBoundItem>::CreateCaster, vtable sim 0.60)
// sub_140841550: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084c840 (0 on failure)
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemStaff_CombatMagicCasterBoundItem() {
    SKD_FN(140841550);
    try {
        // one-time init of the memory manager, guarded by DAT_14369ac98 == 2
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140841550_allocated* allocated = (Opaque_140841550_allocated*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (allocated)
            return ((long long)CombatMagicCasterBoundItem_ctor((CombatMagicCaster*)allocated, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408415e0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterBoundItem>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterBoundItem@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterBoundItem@@)
// Factory: allocates a 0x50-byte CombatInventoryItemMagicT copy of a CII source object.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemStaff_CombatMagicCasterBoundItem() {
    SKD_FN(1408415e0);
    Struct_14083ca40_obj* copy;  // this: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    copy = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (low)
    if (!copy)
        return 0;
    ((CombatInventoryItem*)copy)->Construct_14082cc90(this);  // this: GUESS (low)
    copy->unk00 = CombatInventoryItemMagic_vftable;
    // Copy the five range/score floats as raw 32-bit words (no float conversion).
    copy->unk30 = *(uint32_t*)&this->minRange;
    copy->unk34 = *(uint32_t*)&this->maxRange;
    copy->unk38 = *(uint32_t*)&this->tacticalDuration;
    copy->unk3C = *(uint32_t*)&this->power;
    copy->unk40 = *(uint32_t*)&this->currentAV;
    copy->unk48 = (unsigned long long)this->effect;
    copy->unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterBoundItem_vftable;
    return copy;  // this: GUESS (low)
}

// sub_1408416a0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterBoundItem>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_1408416a0: returns sub_14082e880() && sub_140836c00(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterBoundItem(CombatController* target /* src: GUESS (medium) (passed first to CanCastOnTarget) */) {
    SKD_FN(1408416a0);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterBoundItem_CheckShouldEquip(target, this);
}

// sub_140841750  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterBoundItem>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterBoundItem(unsigned int freeOnDestroy /* src: GUESS (medium) */) {
    SKD_FN(140841750);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if ((freeOnDestroy & 1) != 0)  // bit 0 selects the free path
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_1408417f0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterBoundItem>::CreateCaster  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of CombatInventoryItemMagic; the LE vtable of the class has the same number of slots and this function there; 60 of 60 other sourced functions in this slot have the name)
// sub_1408417f0: lazy-init MM singleton once-flag, alloc 0x20 bytes, forward to sub_14084c840 if non-null.
__int64 CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemShout_CombatMagicCasterBoundItem() {
    SKD_FN(1408417f0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Opaque_1408417f0_alloc* alloc = (Opaque_1408417f0_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) 0x20-byte allocation from MM
        if (alloc)
            return ((__int64)CombatMagicCasterBoundItem_ctor((CombatMagicCaster*)alloc, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140841880  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterBoundItem>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterBoundItem@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterBoundItem@@)
char* CombatInventoryItemMagicT::Clone_CombatInventoryItemShout_CombatMagicCasterBoundItem() {
    SKD_FN(140841880);
    // Lazily initialise the memory manager on first use.
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14083ca40_obj* clone = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium)
    if (!clone)
        return 0;
    ((CombatInventoryItem*)clone)->Construct_14082cc90(this);  // this: GUESS (low)
    clone->unk00 = CombatInventoryItemMagic_vftable;
    clone->unk30 = *(const unsigned*)((const char*)this + 0x30);
    clone->unk34 = *(const unsigned*)((const char*)this + 0x34);
    clone->unk38 = *(const unsigned*)((const char*)this + 0x38);
    clone->unk3C = *(const unsigned*)((const char*)this + 0x3C);
    clone->unk40 = *(const unsigned*)((const char*)this + 0x40);
    clone->unk48 = *(const unsigned long long*)((const char*)this + 0x48);
    clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterBoundItem_vftable;
    return (char*)clone;  // this: GUESS (low)
}

// sub_140841940  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterBoundItem>::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterBoundItem@@@@UBE_NPAVCombatController@@@Z, matched by vtable slot 0xf of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterBoundItem@@)
// sub_140841940: returns sub_14082efd0(a1,a2) && sub_140836c00(a2,a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterBoundItem(CombatController* target /* src: GUESS (low) */) {
    SKD_FN(140841940);
    return CombatInventoryItemShout_CheckShouldEquip((CombatInventoryItem*)this, target) && CombatMagicCasterBoundItem_CheckShouldEquip(target, this);
}

// sub_1408419f0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterBoundItem>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_1408419f0: scalar deleting destructor wrapper (dtor, then sized free of 0x50 bytes when flags&1).
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterBoundItem(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408419f0);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_140841ad0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterBoundItem>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterBoundItem>::CreateCaster, vtable sim 0.60)
// sub_140841ad0: lazy-init MM singleton, allocate 0x20 bytes, forward a1 to sub_14084c840 (else return 0).
__int64 CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemMagic_CombatMagicCasterBoundItem() {
    SKD_FN(140841ad0);
    try {
        // Run MM singleton init once; the flag is checked against 2.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Opaque_140841ad0_block* block = (Opaque_140841ad0_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (block)
            return ((__int64)CombatMagicCasterBoundItem_ctor((CombatMagicCaster*)block, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140841b60  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterBoundItem>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterBoundItem@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterBoundItem@@)
// Allocates a 0x50-byte CombatInventoryItemMagic clone of a source item (copy-ctor + field copy).
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemMagic_CombatMagicCasterBoundItem() {
    SKD_FN(140841b60);
    Struct_14083ca40_obj* clone;  // this: GUESS (medium)
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        clone = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (low)
        if (!clone)
            return 0;
        ((CombatInventoryItem*)clone)->Construct_14082cc90(this);  // this: GUESS (low)
        clone->unk00 = CombatInventoryItemMagic_vftable;
        // copy the 0x30..0x50 tail field-by-field (untyped integer moves)
        clone->unk30 = *(const unsigned*)((const char*)this + 0x30);
        clone->unk34 = *(const unsigned*)((const char*)this + 0x34);
        clone->unk38 = *(const unsigned*)((const char*)this + 0x38);
        clone->unk3C = *(const unsigned*)((const char*)this + 0x3C);
        clone->unk40 = *(const unsigned*)((const char*)this + 0x40);
        clone->unk48 = *(const unsigned long long*)((const char*)this + 0x48);
        clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterBoundItem_vftable;
        return clone;  // this: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140841c50  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterBoundItem>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140841c50: returns sub_14082e880() && sub_140836c00(arg2, arg1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterBoundItem(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(140841c50);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterBoundItem_CheckShouldEquip(second, this);
}

// sub_140841da0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterInvisibility>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterInvisibility>::CreateCaster, vtable sim 0.60)
// sub_140841da0: lazy-init MM singleton, allocate 0x20 bytes, forward a1 to sub_14084c990 (else return 0)
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemScroll_CombatMagicCasterInvisibility() {
    SKD_FN(140841da0);
    try {
        // one-time MemoryManager init guard (state 2 = ready)
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14084c990* alloc = (Struct_14084c990*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (alloc)
            return CombatMagicCasterInvisibility_ctor_4c990(alloc, (CombatInventoryItemMagic*)this);
        return nullptr;
    } catch (...) {
        throw;
    }
}

// sub_140841e30  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterInvisibility>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterInvisibility@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterInvisibility@@)
// Allocates a 0x50-byte CombatInventoryItemMagic-T from a1: base ctor, field copy at +0x30..+0x48, final vtable.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemScroll_CombatMagicCasterInvisibility() {
    SKD_FN(140841e30);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14083ca40_obj* obj = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium)
        if (!obj)
            return 0;
        ((CombatInventoryItem*)obj)->Construct_14082cc90(this);  // this: GUESS (low)
        obj->unk00 = CombatInventoryItemMagic_vftable;
        obj->unk30 = *(unsigned*)(&this->minRange);
        obj->unk34 = *(unsigned*)(&this->maxRange);
        obj->unk38 = *(unsigned*)(&this->tacticalDuration);
        obj->unk3C = *(unsigned*)(&this->power);
        obj->unk40 = *(unsigned*)(&this->currentAV);
        obj->unk48 = (unsigned long long)this->effect;
        obj->unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCas_vftable_2;
        return obj;  // this: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140841ef0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterInvisibility>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140841ef0: returns sub_14082e880() && sub_140836960(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterInvisibility(CombatController* a2) {
    SKD_FN(140841ef0);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterInvisibility_CheckShouldEquip(a2, this);
}

// sub_140842010  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterInvisibility>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140842010);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    // bit 0 of flags requests freeing the 0x50-byte object
    if (flags & 1)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140842080  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterInvisibility>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterInvisibility>::CreateCaster, vtable sim 0.60)
// sub_140842080: lazy-init MM singleton, alloc 0x20 bytes, forward to sub_14084c990(obj, a1); else return 0.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemPotion_CombatMagicCasterInvisibility() {
    SKD_FN(140842080);
    try {
        // Initialise the memory manager once before allocating.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14084c990* allocated = (Struct_14084c990*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (allocated)
            // Constructs a CombatMagicCasterInvisibility in the new block (per known callee name).
            return ((long long)CombatMagicCasterInvisibility_ctor_4c990(allocated, (CombatInventoryItemMagic*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140842140  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterInvisibility>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterInvisibility@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterInvisibility@@)
// Allocates a 0x50-byte CombatInventoryItemMagicT from the MM singleton and copies fields from src.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemPotion_CombatMagicCasterInvisibility() {
    SKD_FN(140842140);
    // Lazily initialise the MM singleton (once-flag == 2 means done).
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14083c5e0_copy* clone = (Struct_14083c5e0_copy*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium)
    if (!clone)
        return 0;
    ((CombatInventoryItem*)clone)->Construct_14082cc90(this);  // this: GUESS (low)
    // Set vtable pointer for the base part, then copy trailing fields from this.
    clone->unk00 = CombatInventoryItemMagic_vftable;
    clone->unk30 = *(int*)&this->minRange;
    clone->unk34 = *(int*)&this->maxRange;
    clone->unk38 = *(int*)&this->tacticalDuration;
    clone->unk3C = *(int*)&this->power;
    clone->unk40 = *(int*)&this->currentAV;
    clone->unk48 = (unsigned long long)this->effect;
    // Final vtable pointer for the derived type.
    clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCas_vftable_2;
    return clone;  // this: GUESS (low)
}

// sub_140842200  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterInvisibility>::CheckShouldEquip  // src: FO4_PDB (order: between 140842140 and 140842320; same size, bytes alike, no other candidate close, callees or strings agree; FO4 size 66, here 66)
// sub_140842200: returns sub_14082e880() && sub_140836960(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterInvisibility(CombatController* target /* src: GUESS (low) (passed as first arg to CanTargetObject) */) {
    SKD_FN(140842200);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterInvisibility_CheckShouldEquip(target, this);
}

// sub_1408422b0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterInvisibility>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408422b0);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50u);
    return (CombatInventoryItemMagicT*)self;
}

// sub_140842320  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterInvisibility>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterInvisibility>::CreateCaster, vtable sim 0.60)
// sub_140842320: lazily init MM singleton, allocate 0x20 bytes, forward to sub_14084c990(obj, a1) or return 0.
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemStaff_CombatMagicCasterInvisibility() {
    SKD_FN(140842320);
    try {
        // one-time MemoryManager init; the flag value 2 means already initialised
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // sub_140cde250 = MemoryManager::GetThreadScrapHeap; allocates the 0x20-byte block
        Struct_14084c990* block = (Struct_14084c990*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (block)
            // sub_14084c990 = CombatMagicCasterInvisibility ctor, built in the new block
            return CombatMagicCasterInvisibility_ctor_4c990(block, (CombatInventoryItemMagic*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408423b0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterInvisibility>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterInvisibility@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterInvisibility@@)
// Allocate 0x50-byte CombatInventoryItemMagicT clone of source item; returns new object or 0.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemStaff_CombatMagicCasterInvisibility() {
    SKD_FN(1408423b0);
    const CII* item /* src: GUESS (medium) */ = (const CII*)this;
    const Struct_14083ca40_srcBytes* srcBytes = (Struct_14083ca40_srcBytes*)item;  // src: GUESS (medium) raw view for field copies
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14083ca40_obj* clone = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium) new object
    if (!clone)
        return 0;
    ((CombatInventoryItem*)clone)->Construct_14082cc90((void*)item);  // src: GUESS (low)
    // Vtable is written twice; the final value (DAT_14194cbb0) is the one that sticks.
    clone->unk00 = CombatInventoryItemMagic_vftable;
    // Copy range/duration/power/AV floats (0x30-0x40) and effect pointer (0x48) verbatim.
    clone->unk30 = srcBytes->unk30;
    clone->unk34 = srcBytes->unk34;
    clone->unk38 = srcBytes->unk38;
    clone->unk3C = srcBytes->unk3C;
    clone->unk40 = srcBytes->unk40;
    clone->unk48 = srcBytes->unk48;
    clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterInvisibility_vftable;
    return clone;  // src: GUESS (low)
}

// sub_140842470  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterInvisibility>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140842470: returns sub_14082e880() && sub_140836960(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterInvisibility(CombatController* target /* src: GUESS (low) */) {
    SKD_FN(140842470);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterInvisibility_CheckShouldEquip(target, this);
}

// sub_140842630  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterInvisibility>::CreateCaster  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of CombatInventoryItemMagic; the LE vtable of the class has the same number of slots and this function there; 60 of 60 other sourced functions in this slot have the name)
// sub_140842630: lazy-init MM singleton guard, allocate 0x20 bytes, and forward to sub_14084c990 with a1.
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemShout_CombatMagicCasterInvisibility() {
    SKD_FN(140842630);
    try {
        // MemoryManager one-time this, guarded by (*(volatile int*)&DAT_14369ac98) == 2
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14084c990* block = (Struct_14084c990*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (block)
            return CombatMagicCasterInvisibility_ctor_4c990(block, (CombatInventoryItemMagic*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408426c0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterInvisibility>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterInvisibility@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterInvisibility@@)
// Allocate and copy-construct a CombatInventoryItemMagicT from a CII source; returns null on alloc failure.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemShout_CombatMagicCasterInvisibility() {
    SKD_FN(1408426c0);
    CombatInventoryItemMagicT* item;  // this: GUESS (medium)
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        item = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // MemoryManager::GetThreadScrapHeap (this: GUESS (low))
        if (!item)
            return nullptr;
        CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)item, this);  // this: GUESS (low)
        (*(void**)(item)) = CombatInventoryItemMagic_vftable;
        item->minRange = this->minRange;
        item->maxRange = this->maxRange;
        item->tacticalDuration = this->tacticalDuration;
        item->power = this->power;
        item->currentAV = this->currentAV;
        item->effect = this->effect;
        (*(void**)(item)) = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterInvisibility_vftable;
        return item;  // this: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140842780  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterInvisibility>::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterInvisibility@@@@UBE_NPAVCombatController@@@Z, matched by vtable slot 0xf of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterInvisibility@@)
// Returns true iff sub_14082efd0(self,actor) and sub_140836960(actor,self) both succeed.
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterInvisibility(CombatController* actor /* src: GUESS (low) */) {
    SKD_FN(140842780);
    if (!CombatInventoryItemShout_CheckShouldEquip((CombatInventoryItem*)this, actor))
        return false;
    if (!CombatMagicCasterInvisibility_CheckShouldEquip(actor, this))
        return false;
    return true;
}

// sub_140842830  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterInvisibility>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(140842830);
    CII* self /* src: GUESS (medium) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if (flags & 1) operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_140842920  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterInvisibility>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterInvisibility>::CreateCaster, vtable sim 0.60)
// sub_140842920: lazy-init MM allocate (0x20 bytes) and forward to sub_14084c990 if non-null, else return 0.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemMagic_CombatMagicCasterInvisibility() {
    SKD_FN(140842920);
    try {
        // one-time init of the memory manager, guarded by the flag (2 = ready)
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14084c990* mem = (Struct_14084c990*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (mem)
            return ((long long)CombatMagicCasterInvisibility_ctor_4c990(mem, (CombatInventoryItemMagic*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408429d0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterInvisibility>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterInvisibility@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterInvisibility@@)
// Clone CombatInventoryItemMagic from src: MM alloc 0x50, copy-construct, copy trailing fields, set vtable.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemMagic_CombatMagicCasterInvisibility() {
    SKD_FN(1408429d0);
    const CII* src /* src: GUESS (medium) */ = (const CII*)this;
    // lazy-init the memory manager once before allocating
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14083d060_item* alloc = (Struct_14083d060_item*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    Struct_14083d060_item* clone = alloc;  // src: GUESS (medium)
    if (!clone)
        return 0;
    ((CombatInventoryItem*)clone)->Construct_14082cc90((void*)src);  // src: GUESS (low)
    // vtable set to the base class first, then trailing fields copied from src
    clone->unk00 = CombatInventoryItemMagic_vftable;
    clone->unk30 = *(const int*)((const char*)src + 0x30);
    clone->unk34 = *(const int*)((const char*)src + 0x34);
    clone->unk38 = *(const int*)((const char*)src + 0x38);
    clone->unk3C = *(const int*)((const char*)src + 0x3C);
    clone->unk40 = *(const int*)((const char*)src + 0x40);
    clone->unk48 = *(const long long*)((const char*)src + 0x48);
    clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterInvisibility_vftable;
    return clone;  // src: GUESS (low)
}

// sub_140842a90  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterInvisibility>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140842a90: returns sub_14082e880() && sub_140836960(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterInvisibility(CombatController* target /* src: GUESS (low) */) {
    SKD_FN(140842a90);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterInvisibility_CheckShouldEquip(target, this);
}

// sub_140842b40  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterInvisibility>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140842b40: CII teardown helper; calls sub_14082cd30(self), then if (flags & 1) releases self with size 0x50; returns self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterInvisibility(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140842b40);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // flag bit 0 requests freeing the 0x50-byte CII_140842b40 object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_140842be0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterLight>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterLight>::CreateCaster, vtable sim 0.60)
// sub_140842be0: lazily init MM singleton, allocate 0x20 bytes, and forward to sub_14084ca00 if non-null.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemScroll_CombatMagicCasterLight() {
    SKD_FN(140842be0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatMagicCasterLight* block = (CombatMagicCasterLight*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (block)
            return ((long long)CombatInventoryItemMagicT_ctor_4ca00((CombatInventoryItemMagicT*)block, (volatile long*)this));  // sub_14084ca00 = CombatInventoryItemMagicT ctor
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140842c60  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterLight>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterLight@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterLight@@)
// sub_140842c60: allocate and copy-construct a CombatInventoryItemMagicT from a CII source (0x50 bytes), null on alloc failure.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemScroll_CombatMagicCasterLight() {
    SKD_FN(140842c60);
    CII* src /* src: GUESS (high) */ = (CII*)this;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14083ca40_obj* item = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium) (allocated object)
    Struct_14083ca40_obj* result = item;  // src: GUESS (high) (returned to caller)
    if (!item)
        return 0;
    ((CombatInventoryItem*)item)->Construct_14082cc90(src);
    item->unk00 = CombatInventoryItemMagic_vftable;
    item->unk30 = (*(unsigned int*)&((CombatInventoryItemMagicT*)src)->minRange);
    item->unk34 = (*(unsigned int*)&((CombatInventoryItemMagicT*)src)->maxRange);
    item->unk38 = (*(unsigned int*)&((CombatInventoryItemMagicT*)src)->tacticalDuration);
    item->unk3C = (*(unsigned int*)&((CombatInventoryItemMagicT*)src)->power);
    item->unk40 = (*(unsigned int*)&((CombatInventoryItemMagicT*)src)->currentAV);
    item->unk48 = (*(unsigned long long*)&((CombatInventoryItemMagicT*)src)->effect);
    item->unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterLight_vftable;  // final vtable after base copy
    return result;
}

// sub_140842d20  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterLight>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140842d20: returns sub_14082e880() && sub_140836750(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterLight(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(140842d20);
    // Global check first; the target check takes its arguments in swapped order.
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterLight_CheckShouldEquip(second, this);
}

// sub_140842dd0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterLight>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140842dd0: scalar deleting-dtor thunk (dtor, then sized delete of 0x50 bytes if flag bit0), returns this
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140842dd0);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // bit0 requests the sized delete (0x50-byte object)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_140842ee0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterLight>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterLight>::CreateCaster, vtable sim 0.60)
// sub_140842ee0: lazy-init MM singleton, alloc 0x20 bytes, forward to sub_14084ca00(p, a1); else return 0.
__int64 CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemPotion_CombatMagicCasterLight() {
    SKD_FN(140842ee0);
    CombatInventoryItemMagicT* alloc;  // src: GUESS (medium) (0x20-byte block returned by MemoryManager::GetThreadScrapHeap)
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        alloc = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
        if (alloc)
            return ((__int64)alloc->Construct_14084ca00((volatile long*)this));
        else
            return 0;
    } catch (...) {
        throw;
    }
}

namespace {
// The new-expression of this function: memory from the MemoryManager singleton, then a copy of the source item.
struct NewPotionLightItem {
    Struct_14083ca40_obj item;
    static void* operator new(unsigned long long size) {
        if (*(int*)&MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, 0);
    }
    static void operator delete(void* p, unsigned long long size) { operator_delete_sized(p, size); }
    NewPotionLightItem(CombatInventoryItemMagicT* source) {
        ((CombatInventoryItem*)&item)->Construct_14082cc90(source);
        // Vtable is set before the trailing fields are copied.
        item.unk00 = CombatInventoryItemMagic_vftable;
        item.unk30 = *(unsigned*)(&source->minRange);
        item.unk34 = *(unsigned*)(&source->maxRange);
        item.unk38 = *(unsigned*)(&source->tacticalDuration);
        item.unk3C = *(unsigned*)(&source->power);
        item.unk40 = *(unsigned*)(&source->currentAV);
        item.unk48 = (unsigned long long)source->effect;
        item.unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterLight_vftable;
    }
};
}

// sub_140842f60  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterLight>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterLight@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterLight@@)
// Clone a CombatInventoryItemMagic from a source item: MM alloc 0x50, copy-ctor, copy trailing fields, set vtable.
// body: MUDCRAB (leaves/EhCreateCopyDerived2.cpp)
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemPotion_CombatMagicCasterLight() {
    SKD_FN(140842f60);
    return new NewPotionLightItem(this);
}

// sub_140843020  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterLight>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140843020: returns sub_14082e880() && sub_140836750(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterLight(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(140843020);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterLight_CheckShouldEquip(second, this);
}

// sub_140843140  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterLight>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterLight>::CreateCaster, vtable sim 0.60)
// sub_140843140: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084ca00 if non-null.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemStaff_CombatMagicCasterLight() {
    SKD_FN(140843140);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // allocate the 0x20-byte instance block; construct only if the allocation succeeded
        CombatMagicCasterLight* block = (CombatMagicCasterLight*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (block)
            return ((long long)CombatInventoryItemMagicT_ctor_4ca00((CombatInventoryItemMagicT*)block, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408431c0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterLight>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterLight@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterLight@@)
// sub_1408431c0: allocate 0x50-byte CombatInventoryItemMagicT, copy-construct from a1, set vtable; null on alloc failure.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemStaff_CombatMagicCasterLight() {
    SKD_FN(1408431c0);
    try {
        // one-time init of the memory manager, gated on the (*(volatile int*)&DAT_14369ac98) state word
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14083d060_item* obj = (Struct_14083d060_item*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium)
        if (!obj)
            return 0;
        ((CombatInventoryItem*)obj)->Construct_14082cc90(this);  // this: GUESS (low)
        // provisional vtable, replaced by the final one below
        obj->unk00 = CombatInventoryItemMagic_vftable;
        obj->unk30 = *(int*)&this->minRange;
        obj->unk34 = *(int*)&this->maxRange;
        obj->unk38 = *(int*)&this->tacticalDuration;
        obj->unk3C = *(int*)&this->power;
        obj->unk40 = *(int*)&this->currentAV;
        obj->unk48 = (long long)this->effect;
        obj->unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterLight_vftable;
        return obj;  // this: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_1408432b0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterLight>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_1408432b0: returns sub_14082e880() && sub_140836750(a2, a1)
// sub_140836750 is CombatInventoryItemMagicT::TryApplyToTarget; arguments are passed swapped, so keep the order.
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterLight(CombatController* rhs /* src: GUESS (low) */) {
    SKD_FN(1408432b0);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterLight_CheckShouldEquip(rhs, this);
}

// sub_140843330  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterLight>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// Scalar deleting destructor: run dtor on this; if (flags & 1) free(this, 0x50); return this.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140843330);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // bit 0 requests the memory be freed as well (deleting variant)
    if (flags & 1)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_1408433b0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterLight>::CreateCaster  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of CombatInventoryItemMagic; the LE vtable of the class has the same number of slots and this function there; 60 of 60 other sourced functions in this slot have the name)
// sub_1408433b0: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084ca00(p, a1); else 0.
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemShout_CombatMagicCasterLight() {
    SKD_FN(1408433b0);
    CombatMagicCasterLight* block;  // src: GUESS (medium) (0x20-byte allocation from MM, becomes the new object)
    try {
        // one-time init of the MM singleton
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        block = (CombatMagicCasterLight*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);
        if (block)
            return CombatInventoryItemMagicT_ctor_4ca00((CombatInventoryItemMagicT*)block, (volatile long*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140843430  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterLight>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterLight@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterLight@@)
// Allocates and clones a CombatInventoryItemMagic (0x50 bytes) from a source item; returns the clone or null.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemShout_CombatMagicCasterLight() {
    SKD_FN(140843430);
    CII* src /* src: GUESS (high) */ = (CII*)this;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14083d060_item* clone = (Struct_14083d060_item*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium) (MemoryManager alloc of 0x50 bytes)
    if (!clone)
        return 0;
    ((CombatInventoryItem*)clone)->Construct_14082cc90(src);  // src: GUESS (low)
    // vtable set to a base type first, then to the final type after copying
    clone->unk00 = CombatInventoryItemMagic_vftable;
    // fields are copied as 32-bit ints (not floats) to match the original moves
    clone->unk30 = (*(int*)&((CombatInventoryItemMagicT*)src)->minRange);
    clone->unk34 = (*(int*)&((CombatInventoryItemMagicT*)src)->maxRange);
    clone->unk38 = (*(int*)&((CombatInventoryItemMagicT*)src)->tacticalDuration);
    clone->unk3C = (*(int*)&((CombatInventoryItemMagicT*)src)->power);
    clone->unk40 = (*(int*)&((CombatInventoryItemMagicT*)src)->currentAV);
    clone->unk48 = (*(long long*)&((CombatInventoryItemMagicT*)src)->effect);
    clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterLight_vftable;
    return clone;  // src: GUESS (low)
}

// sub_1408434f0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterLight>::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterLight@@@@UBE_NPAVCombatController@@@Z, matched by vtable slot 0xf of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterLight@@)
// sub_1408434f0: returns sub_14082efd0(a1,a2) && sub_140836750(a2,a1) as a bool.
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterLight(CombatController* actor /* src: GUESS (low) */) {
    SKD_FN(1408434f0);
    if (CombatInventoryItemShout_CheckShouldEquip((CombatInventoryItem*)this, actor))
        return CombatMagicCasterLight_CheckShouldEquip(actor, this);
    return false;
}

// sub_140843570  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterLight>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// Scalar deleting destructor: base dtor, then sized delete (0x50) if flag bit 0 set; returns this.
uint64_t* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterLight(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140843570);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x50u);
    return ((uint64_t*)this);
}

// sub_1408435b0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterLight>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterLight>::CreateCaster, vtable sim 0.60)
// sub_1408435b0: lazy-init MM guard, allocate 0x20 bytes, forward to sub_14084ca00(alloc, a1) or return 0.
__int64 CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemMagic_CombatMagicCasterLight() {
    SKD_FN(1408435b0);
    try {
        // one-time MM init; state 2 means already initialised
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatMagicCasterLight* alloc = (CombatMagicCasterLight*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (alloc)
            return ((__int64)CombatInventoryItemMagicT_ctor_4ca00((CombatInventoryItemMagicT*)alloc, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140843630  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterLight>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterLight@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterLight@@)
// Allocates a CombatInventoryItemMagic (0x50 bytes), copy-constructs from a source item, copies fields at 0x30..0x48.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemMagic_CombatMagicCasterLight() {
    SKD_FN(140843630);
    const CII* srcItem /* src: GUESS (high) */ = (const CII*)this;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatInventoryItemMagicT* item = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium) MemoryManager::GetThreadScrapHeap allocation
    if (!item)
        return nullptr;
    CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)item, (void*)srcItem);  // src: GUESS (low)
    CombatInventoryItemMagicT* dst = item;  // src: GUESS (medium) destination object
    Struct_140843630_srcBytes* srcBytes = (Struct_140843630_srcBytes*)srcItem;  // src: GUESS (low) raw view of source
    (*(const CombatInventoryItemMagicT_vtbl**)(item)) = (const CombatInventoryItemMagicT_vtbl*)CombatInventoryItemMagic_vftable;
    *(int*)&dst->minRange = srcBytes->unk30;
    *(int*)&dst->maxRange = srcBytes->unk34;
    *(int*)&dst->tacticalDuration = srcBytes->unk38;
    *(int*)&dst->power = srcBytes->unk3C;
    *(int*)&dst->currentAV = srcBytes->unk40;
    *(long long*)&dst->effect = srcBytes->unk48;
    (*(const CombatInventoryItemMagicT_vtbl**)(item)) = (const CombatInventoryItemMagicT_vtbl*)CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterLight_vftable;
    return item;  // src: GUESS (low)
}

// sub_1408436f0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterLight>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_1408436f0: returns sub_14082e880() && sub_140836750(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterLight(CombatController* target /* src: GUESS (low) */) {
    SKD_FN(1408436f0);
    // second callee receives the arguments in reversed order
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterLight_CheckShouldEquip(target, this);
}

// sub_140843810  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterLight>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterLight(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140843810);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // bit 0 of flags requests the free; 0x50 is the object size
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_1408438b0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterCloak>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterCloak>::CreateCaster, vtable sim 0.60)
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemScroll_CombatMagicCasterCloak() {
    SKD_FN(1408438b0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatMagicCasterCloak* mem = (CombatMagicCasterCloak*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) (0x20-byte allocation)
        if (mem)
            return ((long long)CombatInventoryItemMagicT_ctor_4c8b0((CombatInventoryItemMagicT*)mem, (volatile long*)this));  // construct the item in the new block
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140843940  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterCloak>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterCloak@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterCloak@@)
// Allocates a 0x50-byte CombatInventoryItemMagic copy of a source item and copies its tail fields; returns it or 0.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemScroll_CombatMagicCasterCloak() {
    SKD_FN(140843940);
    const CII* item /* src: GUESS (medium) */ = (const CII*)this;
    const Struct_14083ca40_srcBytes* srcBytes = (Struct_14083ca40_srcBytes*)item;  // src: GUESS (medium)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    CombatInventoryItemMagicT* copy = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    if (!copy)
        return nullptr;
    CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)copy, (void*)item);  // src: GUESS (low)
    // Initial vtable is overwritten below; kept as in the original.
    (*(void**)(copy)) = CombatInventoryItemMagic_vftable;
    // Tail fields are copied as raw bits, so they stay unsigned.
    *(unsigned*)&copy->minRange = srcBytes->unk30;
    *(unsigned*)&copy->maxRange = srcBytes->unk34;
    *(unsigned*)&copy->tacticalDuration = srcBytes->unk38;
    *(unsigned*)&copy->power = srcBytes->unk3C;
    *(unsigned*)&copy->currentAV = srcBytes->unk40;
    *(unsigned long long*)&copy->effect = srcBytes->unk48;
    (*(void**)(copy)) = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterCloak_vftable;
    return copy;  // src: GUESS (low)
}

// sub_140843a00  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterCloak>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140843a00: returns sub_14082e880() && sub_1408362c0(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterCloak(CombatController* source /* src: GUESS (low) */) {
    SKD_FN(140843a00);
    // Gate on the global check first; the pair is passed to the helper in reverse order.
    if (CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterCloak_CheckShouldEquip(source, this))
        return true;
    return false;
}

// sub_140843ab0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterCloak>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140843ab0: CII scalar deleting dtor (dtor, then free 0x50-byte block if flag bit0 set); returns self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140843ab0);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    if (flags & 1)  // bit0 = "free storage" flag of scalar deleting dtor
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140843ba0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterCloak>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterCloak>::CreateCaster, vtable sim 0.60)
// Lazy-init MM singleton, allocate 0x20 bytes, and forward the block with a1 to sub_14084c8b0 (0 on failure).
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemPotion_CombatMagicCasterCloak() {
    SKD_FN(140843ba0);
    try {
        // Init flag 2 means the MemoryManager is already initialised.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatMagicCasterCloak* block = (CombatMagicCasterCloak*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) 0x20-byte allocation
        if (block)
            return ((long long)CombatInventoryItemMagicT_ctor_4c8b0((CombatInventoryItemMagicT*)block, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140843c50  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterCloak>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterCloak@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterCloak@@)
// Clone CombatInventoryItemMagic from src: MM alloc 0x50, base copy-ctor, copy fields 0x30..0x48, set vtable.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemPotion_CombatMagicCasterCloak() {
    SKD_FN(140843c50);
    const CII* src /* src: GUESS (medium) */ = (const CII*)this;
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatInventoryItemMagicT* clone = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
        if (!clone)
            return nullptr;
        CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)clone, (void*)src);  // src: GUESS (low)
        const Struct_140843630_srcBytes* srcBytes = (Struct_140843630_srcBytes*)src;  // src: GUESS (low)
        // Vtable is set to the base type first, then overwritten with the derived one.
        (*(void**)(clone)) = CombatInventoryItemMagic_vftable;
        *(int*)&clone->minRange = srcBytes->unk30;
        *(int*)&clone->maxRange = srcBytes->unk34;
        *(int*)&clone->tacticalDuration = srcBytes->unk38;
        *(int*)&clone->power = srcBytes->unk3C;
        *(int*)&clone->currentAV = srcBytes->unk40;
        *(long long*)&clone->effect = srcBytes->unk48;
        (*(void**)(clone)) = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterCloak_vftable;
        return clone;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140843d10  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterCloak>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140843d10: returns sub_14082e880() && sub_1408362c0(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterCloak(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(140843d10);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterCloak_CheckShouldEquip(second, this);
}

// sub_140843dc0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterCloak>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140843dc0: deleting-dtor style wrapper; runs sub_14082cd30(self), frees self (size 0x50) if flag bit0 set, returns self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140843dc0);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // bit0 set: deleting variant, free the 0x50-byte block
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50u);
    return (CombatInventoryItemMagicT*)self;
}

// sub_140843e30  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterCloak>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterCloak>::CreateCaster, vtable sim 0.60)
// sub_140843e30: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084c8b0 (else return 0).
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemStaff_CombatMagicCasterCloak() {
    SKD_FN(140843e30);
    try {
        // one-time init of the memory manager, skipped once the flag reads 2
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatMagicCasterCloak* allocated = (CombatMagicCasterCloak*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (allocated)
            return ((long long)CombatInventoryItemMagicT_ctor_4c8b0((CombatInventoryItemMagicT*)allocated, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

namespace {
// storage of the items the Clone functions build
struct ClonedItem {
    static void* operator new(size_t bytes) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, bytes, 0, false);
    }
    static void operator delete(void* p, unsigned long long size) { operator_delete_sized(p, size); }
};
struct Copy_CombatInventoryItemStaff_CombatMagicCasterCloak : ClonedItem {
    void* vtbl;            // 00
    char base[0x28];       // 08
    unsigned minRange;     // 30
    unsigned maxRange;     // 34
    unsigned duration;     // 38
    unsigned power;        // 3C
    unsigned currentAV;    // 40
    void* effect;          // 48
    Copy_CombatInventoryItemStaff_CombatMagicCasterCloak(CombatInventoryItemMagicT* src) {
        ((CombatInventoryItem*)this)->Construct_14082cc90(src);
        vtbl = CombatInventoryItemMagic_vftable;
        minRange = *(unsigned*)&src->minRange;
        maxRange = *(unsigned*)&src->maxRange;
        duration = *(unsigned*)&src->tacticalDuration;
        power = *(unsigned*)&src->power;
        currentAV = *(unsigned*)&src->currentAV;
        effect = src->effect;
        vtbl = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterCloak_vftable;
    }
};
}
// sub_140843ec0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterCloak>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterCloak@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterCloak@@)
// sub_140843ec0: lazy-init MM, allocate 0x50-byte CombatInventoryItemMagic, base-copy from a1, set vtables, return it (or 0).
// body: MUDCRAB (leaves/EhCreateCopyDerived2.cpp)
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemStaff_CombatMagicCasterCloak() {
    SKD_FN(140843ec0);
    return new Copy_CombatInventoryItemStaff_CombatMagicCasterCloak(this);
}

// sub_140843fb0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterCloak>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140843fb0: returns sub_14082e880() && sub_1408362c0(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterCloak(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(140843fb0);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterCloak_CheckShouldEquip(second, this);
}

// sub_140844060  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterCloak>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140844060: call base teardown on self; if (flags & 1) free self with size 0x50; return self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterCloak(unsigned int flags) {
    SKD_FN(140844060);
    CII* self = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_140844140  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterCloak>::CreateCaster  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of CombatInventoryItemMagic; the LE vtable of the class has the same number of slots and this function there; 60 of 60 other sourced functions in this slot have the name)
// sub_140844140: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084c8b0 (returns 0 if alloc fails).
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemShout_CombatMagicCasterCloak() {
    SKD_FN(140844140);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatMagicCasterCloak* allocated = (CombatMagicCasterCloak*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (allocated)
            return ((long long)CombatInventoryItemMagicT_ctor_4c8b0((CombatInventoryItemMagicT*)allocated, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

namespace {
struct Copy_CombatInventoryItemShout_CombatMagicCasterCloak : ClonedItem {
    void* vtbl;            // 00
    char base[0x28];       // 08
    unsigned minRange;     // 30
    unsigned maxRange;     // 34
    unsigned duration;     // 38
    unsigned power;        // 3C
    unsigned currentAV;    // 40
    void* effect;          // 48
    Copy_CombatInventoryItemShout_CombatMagicCasterCloak(CombatInventoryItemMagicT* src) {
        ((CombatInventoryItem*)this)->Construct_14082cc90(src);
        vtbl = CombatInventoryItemMagic_vftable;
        minRange = *(unsigned*)&src->minRange;
        maxRange = *(unsigned*)&src->maxRange;
        duration = *(unsigned*)&src->tacticalDuration;
        power = *(unsigned*)&src->power;
        currentAV = *(unsigned*)&src->currentAV;
        effect = src->effect;
        vtbl = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterCloak_vftable;
    }
};
}
// sub_1408441d0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterCloak>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterCloak@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterCloak@@)
// sub_1408441d0: allocate 0x50-byte CombatInventoryItemMagic clone of src (MM allocator), return it or null
// body: MUDCRAB (leaves/EhCreateCopyDerived2.cpp)
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemShout_CombatMagicCasterCloak() {
    SKD_FN(1408441d0);
    return new Copy_CombatInventoryItemShout_CombatMagicCasterCloak(this);
}

// sub_140844290  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterCloak>::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterCloak@@@@UBE_NPAVCombatController@@@Z, matched by vtable slot 0xf of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterCloak@@)
// sub_140844290: returns sub_14082efd0(a1,a2) && sub_1408362c0(a2,a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterCloak(CombatController* target /* src: GUESS (low) */) {
    SKD_FN(140844290);
    // both checks must pass; the second one is called with the arguments swapped
    return CombatInventoryItemShout_CheckShouldEquip((CombatInventoryItem*)this, target) && CombatMagicCasterCloak_CheckShouldEquip(target, this);
}

// sub_140844340  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterCloak>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterCloak(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140844340);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_1408443e0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterCloak>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterCloak>::CreateCaster, vtable sim 0.60)
// sub_1408443e0: lazy-init MM singleton guard, allocate 0x20 bytes, forward to the CombatInventoryItemMagicT constructor (returns 0 on failure)
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemMagic_CombatMagicCasterCloak() {
    SKD_FN(1408443e0);
    try {
        // one-time MemoryManager init; the guard value 2 means already initialised
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatMagicCasterCloak* block = (CombatMagicCasterCloak*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (block)
            return CombatInventoryItemMagicT_ctor_4c8b0((CombatInventoryItemMagicT*)block, (volatile long*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140844470  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterCloak>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterCloak@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterCloak@@)
// sub_140844470: allocate CombatInventoryItemMagicT (0x50 bytes), copy-construct from a1, copy fields 0x30..0x4F, set vtables.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemMagic_CombatMagicCasterCloak() {
    SKD_FN(140844470);
    try {
        // one-time init of the memory manager
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14083d060_item* clone = (Struct_14083d060_item*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium)
        if (!clone)
            return 0;
        ((CombatInventoryItem*)clone)->Construct_14082cc90(this);  // this: GUESS (low)
        clone->unk00 = CombatInventoryItemMagic_vftable;
        clone->unk30 = *(const int*)((const char*)this + 0x30);
        clone->unk34 = *(const int*)((const char*)this + 0x34);
        clone->unk38 = *(const int*)((const char*)this + 0x38);
        clone->unk3C = *(const int*)((const char*)this + 0x3C);
        clone->unk40 = *(const int*)((const char*)this + 0x40);
        clone->unk48 = *(const long long*)((const char*)this + 0x48);
        // final vtable for the derived class
        clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterCloak_vftable;
        return clone;  // this: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140844530  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterCloak>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterCloak(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(140844530);
    if (!CombatInventoryItemMagic_CheckShouldEquip())
        return false;
    // sub_1408362c0 is IsTargetInRange; the arguments are passed in reverse order (second first).
    return CombatMagicCasterCloak_CheckShouldEquip(second, this);
}

// sub_1408446f0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterDisarm>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterDisarm>::CreateCaster, vtable sim 0.60)
// Lazy-init MM singleton, allocate 0x20 bytes, forward (alloc, a1) to sub_14084c920; else return 0.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemScroll_CombatMagicCasterDisarm() {
    SKD_FN(1408446f0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatMagicCasterDisarm* allocated = (CombatMagicCasterDisarm*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (high)
        if (allocated)
            return ((long long)CombatMagicCasterDisarm_ctor(allocated, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140844770  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterDisarm>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterDisarm@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterDisarm@@)
// sub_140844770: allocate CombatInventoryItemMagicT copy from CII source (0x50 bytes), return it or null
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemScroll_CombatMagicCasterDisarm() {
    SKD_FN(140844770);
    const CII* src /* src: GUESS (high) */ = (const CII*)this;
    // lazy-init the memory manager once (state 2 means ready)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    // 0x50 == sizeof(CombatInventoryItemMagicT); kept as raw bytes so field offsets stay exact
    Struct_14083ca40_obj* copy = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
    if (!copy)
        return 0;
    ((CombatInventoryItem*)copy)->Construct_14082cc90((void*)src);  // src: GUESS (low)
    // vtable is set before and after the copy of the trailing fields
    copy->unk00 = CombatInventoryItemMagic_vftable;
    copy->unk30 = *(const unsigned*)((const char*)src + 0x30);
    copy->unk34 = *(const unsigned*)((const char*)src + 0x34);
    copy->unk38 = *(const unsigned*)((const char*)src + 0x38);
    copy->unk3C = *(const unsigned*)((const char*)src + 0x3C);
    copy->unk40 = *(const unsigned*)((const char*)src + 0x40);
    copy->unk48 = *(const unsigned long long*)((const char*)src + 0x48);
    copy->unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterDisarm_vftable;
    return copy;  // src: GUESS (low)
}

// sub_140844830  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterDisarm>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140844830: returns sub_14082e880() && sub_140835d50(a2, a1)
// sub_140835d50 is CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterStagger (known name, comment only)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterDisarm(CombatInventoryItemMagicT* target /* src: GUESS (low) */) {
    SKD_FN(140844830);
    CombatInventoryItemMagicT* ctx /* src: GUESS (low) */ = this;
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterDisarm_CheckShouldEquip(target, ctx);
}  // src: GUESS (confidence: low) (read off the code: ctx -> CombatInventoryItemMagicT)

// sub_140844980  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterDisarm>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterDisarm>::CreateCaster, vtable sim 0.60)
// sub_140844980: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084c920(p, a1); else return 0.
long long CombatInventoryItemMagicT::Create_140844980() {
    SKD_FN(140844980);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap: allocate a 0x20-byte block
        CombatMagicCasterDisarm* allocation = (CombatMagicCasterDisarm*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) holds the new block
        if (allocation)
            // sub_14084c920 is CombatMagicCasterDisarm's constructor; it initialises the new block from this
            return ((long long)CombatMagicCasterDisarm_ctor(allocation, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140844a00  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterDisarm>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterDisarm@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterDisarm@@)
// sub_140844a00: clone a CombatInventoryItemMagic into a fresh 0x50-byte pool block (returns new obj or 0)
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemPotion_CombatMagicCasterDisarm() {
    SKD_FN(140844a00);
    // one-time init of the memory manager before the first allocation
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14083ca40_obj* clone = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // this: GUESS (medium)
    CloneGuard guard(((char*)clone));  // this: GUESS (low)
    if (!clone)
        return 0;
    ((CombatInventoryItem*)clone)->Construct_14082cc90(this);  // this: GUESS (low)
    clone->unk00 = CombatInventoryItemMagic_vftable;
    clone->unk30 = *(unsigned int*)&this->minRange;
    clone->unk34 = *(unsigned int*)&this->maxRange;
    clone->unk38 = *(unsigned int*)&this->tacticalDuration;
    clone->unk3C = *(unsigned int*)&this->power;
    clone->unk40 = *(unsigned int*)&this->currentAV;
    clone->unk48 = (unsigned long long)this->effect;
    clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterDisarm_vftable;
    return clone;  // this: GUESS (low)
}

// sub_140844ac0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterDisarm>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140844ac0: returns sub_14082e880() && sub_140835d50(a2, a1)
// body: MUDCRAB (skyrim/ai/combat/CombatInventoryItemMagicT_844ac0.cpp)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterDisarm(CombatInventoryItemMagicT* actor /* src: GUESS (low) */) {
    SKD_FN(140844ac0);
    // Base check first (it gets this item and the caster); the per-caster check only runs if it passes.
    return ((bool (*)(void*, void*))CombatInventoryItemMagic_CheckShouldEquip)(this, actor) && CombatMagicCasterDisarm_CheckShouldEquip(actor, this);
}

// sub_140844c80  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterDisarm>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterDisarm>::CreateCaster, vtable sim 0.60)
// sub_140844c80: lazy-init MM singleton, allocate 0x20 bytes, construct via sub_14084c920 (returns 0 on alloc failure)
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemStaff_CombatMagicCasterDisarm() {
    SKD_FN(140844c80);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatMagicCasterDisarm* mem = (CombatMagicCasterDisarm*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) 0x20-byte allocation
        if (mem)
            return ((long long)CombatMagicCasterDisarm_ctor(mem, (volatile long*)this));  // placement ctor (CombatMagicCasterDisarm, known name)
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140844d00  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterDisarm>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterDisarm@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterDisarm@@)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemStaff_CombatMagicCasterDisarm() {
    SKD_FN(140844d00);
    const CII* src /* src: GUESS (high) */ = (const CII*)this;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    CombatInventoryItem* mem = (CombatInventoryItem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // memory manager allocation (src: GUESS (low))
    CombatInventoryItemMagicT* copy = (CombatInventoryItemMagicT*)mem;  // src: GUESS (medium)
    if (!mem)
        return nullptr;
    mem->Construct_14082cc90((void*)src);  // src: GUESS (low)
    CombatInventoryItemMagicT* dst = copy;  // src: GUESS (medium)
    const Struct_14083ca40_srcBytes* srcBytes = (Struct_14083ca40_srcBytes*)src;  // src: GUESS (medium)
    // vtable pointer is set first, then the tail fields are copied from src
    (*(void**)(copy)) = CombatInventoryItemMagic_vftable;
    *(unsigned int*)&dst->minRange = srcBytes->unk30;
    *(unsigned int*)&dst->maxRange = srcBytes->unk34;
    *(unsigned int*)&dst->tacticalDuration = srcBytes->unk38;
    *(unsigned int*)&dst->power = srcBytes->unk3C;
    *(unsigned int*)&dst->currentAV = srcBytes->unk40;
    *(unsigned long long*)&dst->effect = srcBytes->unk48;
    (*(void**)(copy)) = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterDisarm_vftable;  // final vtable fixup
    return copy;  // src: GUESS (low)
}

// sub_140844dc0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterDisarm>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140844dc0: returns sub_14082e880() && sub_140835d50(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterDisarm(CombatInventoryItemMagicT* target /* src: GUESS (medium) */) {
    SKD_FN(140844dc0);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterDisarm_CheckShouldEquip(target, this);
}

// sub_140844e70  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterDisarm>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140844e70: run CII teardown on self; if (flags & 1), release it via sub_1415a743c(self, 0x50); return self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140844e70);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    // bit 0 requests freeing the object itself
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50u);
    return this;
}

// sub_140844ee0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterDisarm>::CreateCaster  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of CombatInventoryItemMagic; the LE vtable of the class has the same number of slots and this function there; 60 of 60 other sourced functions in this slot have the name)
// sub_140844ee0: ensure MM singleton init, allocate 0x20 bytes, and forward to sub_14084c920 (returns 0 on alloc failure).
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemShout_CombatMagicCasterDisarm() {
    SKD_FN(140844ee0);
    try {
        // One-time init of the memory manager singleton; state 2 means already initialised.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Opaque_140844ee0_alloc* alloc = (Opaque_140844ee0_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (alloc)
            return ((long long)CombatMagicCasterDisarm_ctor((CombatMagicCaster*)alloc, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140844f60  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterDisarm>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterDisarm@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterDisarm@@)
// Clones a CombatInventoryItemMagic-derived object (0x50 bytes): lazy-inits the pool, allocates, copies source fields, sets vtables.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemShout_CombatMagicCasterDisarm() {
    SKD_FN(140844f60);
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14083ca40_obj* clone = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50ULL, 0, false);  // src: GUESS (medium)
    if (!clone)
        return 0;
    ((CombatInventoryItem*)clone)->Construct_14082cc90(this);  // src: GUESS (low)
    clone->unk00 = CombatInventoryItemMagic_vftable;
    clone->unk30 = *(const unsigned*)((const char*)this + 0x30);
    clone->unk34 = *(const unsigned*)((const char*)this + 0x34);
    clone->unk38 = *(const unsigned*)((const char*)this + 0x38);
    clone->unk3C = *(const unsigned*)((const char*)this + 0x3C);
    clone->unk40 = *(const unsigned*)((const char*)this + 0x40);
    clone->unk48 = *(const unsigned long long*)((const char*)this + 0x48);
    clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterDisarm_vftable;
    return clone;  // src: GUESS (low)
}

// sub_1408450a0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterDisarm>::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterDisarm@@@@UBE_NPAVCombatController@@@Z, matched by vtable slot 0xf of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterDisarm@@)
// sub_1408450a0: returns sub_14082efd0(a1,a2) && sub_140835d50(a2,a1) as a bool.
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterDisarm(CombatInventoryItemMagicT* owner /* src: GUESS (low) */) {
    SKD_FN(1408450a0);
    return ((bool (*)(CombatInventoryItem* item /* src: GUESS (low) */, void* owner /* src: GUESS (low) */))CombatInventoryItemShout_CheckShouldEquip)((CombatInventoryItem*)this, owner) && CombatMagicCasterDisarm_CheckShouldEquip(owner, this);
}

// sub_140845170  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterDisarm>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// Scalar deleting-dtor thunk: base dtor, conditional sized free (0x50), returns this.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterDisarm(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(140845170);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if (freeMemory & 1)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_1408451e0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterDisarm>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterDisarm>::CreateCaster, vtable sim 0.60)
// sub_1408451e0: lazy-init MM singleton, alloc 0x20 bytes, forward to sub_14084c920 (returns 0 on null).
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemMagic_CombatMagicCasterDisarm() {
    SKD_FN(1408451e0);
    try {
        // one-time MM initialisation, guarded by the DAT_14369ac98 flag
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // 0x20-byte block that the caster constructor is run on
        Opaque_1408451e0_obj* obj = (Opaque_1408451e0_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium) 0x20-byte allocation
        if (obj)
            return ((long long)CombatMagicCasterDisarm_ctor((CombatMagicCaster*)obj, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140845260  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterDisarm>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterDisarm@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterDisarm@@)
// Allocates and copy-constructs a CombatInventoryItemMagicT from a source CII (0x50 bytes), returns it or null.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemMagic_CombatMagicCasterDisarm() {
    SKD_FN(140845260);
    // One-time init of the memory manager before first allocation.
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    Struct_14083ca40_obj* obj = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // this: GUESS (medium)
    if (!obj)
        return 0;
    ((CombatInventoryItem*)obj)->Construct_14082cc90(this);  // this: GUESS (low)
    obj->unk00 = CombatInventoryItemMagic_vftable;
    // Copy the trailing POD fields that the base copy does not cover.
    obj->unk30 = *(unsigned int*)&this->minRange;
    obj->unk34 = *(unsigned int*)&this->maxRange;
    obj->unk38 = *(unsigned int*)&this->tacticalDuration;
    obj->unk3C = *(unsigned int*)&this->power;
    obj->unk40 = *(unsigned int*)&this->currentAV;
    obj->unk48 = (unsigned long long)this->effect;
    obj->unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterDisarm_vftable;
    return obj;  // this: GUESS (low)
}

// sub_140845320  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterDisarm>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140845320: returns sub_14082e880() && sub_140835d50(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterDisarm(CombatInventoryItemMagicT* other /* src: GUESS (low) */) {
    SKD_FN(140845320);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterDisarm_CheckShouldEquip(other, this);
}

// sub_1408453d0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterDisarm>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// Scalar deleting dtor wrapper: run dtor (sub_14082cd30); if flag&1, free 0x50-byte block; return self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterDisarm(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1408453d0);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_140845480  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterStagger>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterStagger>::CreateCaster, vtable sim 0.60)
// sub_140845480: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084cbd0(p, a1) or return 0.
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemScroll_CombatMagicCasterStagger() {
    SKD_FN(140845480);
    CombatMagicCaster* block;  // src: GUESS (medium) allocated 0x20-byte object
    try {
        // Run MemoryManager one-time init until the once-flag reads 2.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        block = (CombatMagicCaster*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
        if (block)
            return CombatMagicCasterStagger_ctor(block, (volatile long*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140845510  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterStagger>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterStagger@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterStagger@@)
// sub_140845510: allocate CombatInventoryItemMagicT<Scroll,Stagger> (0x50 bytes), copy-construct from src, copy trailing fields.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemScroll_CombatMagicCasterStagger() {
    SKD_FN(140845510);
    CII* src /* src: GUESS (high) */ = (CII*)this;
    Struct_14083ca40_obj* obj;  // src: GUESS (medium)
    // Lazily initialise the memory manager once (state 2 means ready).
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    obj = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (low)
    if (!obj)
        return 0;
    ((CombatInventoryItem*)obj)->Construct_14082cc90(src);  // src: GUESS (low)
    // Set the derived vtable, copy the trailing fields (0x30-0x48), then set the final vtable.
    obj->unk00 = CombatInventoryItemMagic_vftable;
    obj->unk30 = (*(unsigned int*)&((CombatInventoryItemMagicT*)src)->minRange);
    obj->unk34 = (*(unsigned int*)&((CombatInventoryItemMagicT*)src)->maxRange);
    obj->unk38 = (*(unsigned int*)&((CombatInventoryItemMagicT*)src)->tacticalDuration);
    obj->unk3C = (*(unsigned int*)&((CombatInventoryItemMagicT*)src)->power);
    obj->unk40 = (*(unsigned int*)&((CombatInventoryItemMagicT*)src)->currentAV);
    obj->unk48 = (*(unsigned long long*)&((CombatInventoryItemMagicT*)src)->effect);
    obj->unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterStagger_vftable;
    return obj;  // src: GUESS (low)
}

// sub_1408455d0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterStagger>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_1408455d0: returns sub_14082e880() && !sub_140561300(a2)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterStagger(CombatController* candidate /* src: GUESS (low) */) {
    SKD_FN(1408455d0);
    return CombatInventoryItemMagic_CheckShouldEquip() && !(unsigned char)CombatController_IsFleeing((char*)candidate);
}

// sub_140845630  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterStagger>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// Deleting-dtor style wrapper: run base teardown on self, free 0x50-byte object if (flags & 1), return self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140845630);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if (flags & 1)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_140845670  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterStagger>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterStagger>::CreateCaster, vtable sim 0.60)
// sub_140845670: lazy-init MM singleton, allocate 0x20 bytes, and forward to sub_14084cbd0 (or return 0 on failure).
__int64 CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemPotion_CombatMagicCasterStagger() {
    SKD_FN(140845670);
    try {
        // Run the one-time init unless the once-flag already reads 2.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // Allocate the 0x20-byte object block from the MemoryManager singleton.
        Struct_14084cbd0* block = (Struct_14084cbd0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) (0x20-byte allocation)
        if (block)
            return ((__int64)CombatMagicCasterStagger_ctor((CombatMagicCaster*)block, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140845700  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterStagger>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterStagger@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterStagger@@)
// Allocates a 0x50-byte CombatInventoryItemMagic copy of *src via MM singleton; returns it or 0.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemPotion_CombatMagicCasterStagger() {
    SKD_FN(140845700);
    const CII* src /* src: GUESS (medium) */ = (const CII*)this;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    void* rawMem = MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    Struct_14083ca40_obj* obj = (Struct_14083ca40_obj*)rawMem;  // src: GUESS (medium)
    if (!obj)
        return 0;
    ((CombatInventoryItem*)obj)->Construct_14082cc90((void*)src);  // src: GUESS (low)
    // first vtable write: base CombatInventoryItem vtable, overwritten below
    obj->unk00 = CombatInventoryItemMagic_vftable;
    obj->unk30 = *(const unsigned*)((const char*)src + 0x30);
    obj->unk34 = *(const unsigned*)((const char*)src + 0x34);
    obj->unk38 = *(const unsigned*)((const char*)src + 0x38);
    obj->unk3C = *(const unsigned*)((const char*)src + 0x3C);
    obj->unk40 = *(const unsigned*)((const char*)src + 0x40);
    obj->unk48 = *(const unsigned long long*)((const char*)src + 0x48);
    // final vtable: CombatInventoryItemMagic
    obj->unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterStagger_vftable;
    return obj;  // src: GUESS (low)
}

// sub_1408457c0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterStagger>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_1408457c0: returns sub_14082e880() && !(uint8)sub_140561300(a2)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterStagger(CombatController* item /* src: GUESS (low) */) {
    SKD_FN(1408457c0);
    if (!CombatInventoryItemMagic_CheckShouldEquip())
        return false;
    return !(unsigned char)CombatController_IsFleeing((char*)item);
}

// sub_140845900  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterStagger>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterStagger>::CreateCaster, vtable sim 0.60)
// sub_140845900: lazy-init MemoryManager, allocate 0x20 bytes, forward to sub_14084cbd0(obj, a1) or return 0.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemStaff_CombatMagicCasterStagger() {
    SKD_FN(140845900);
    try {
        Opaque_140845900_obj* obj;  // src: GUESS (medium) (32-byte allocation passed to sub_14084cbd0)
        // one-time MemoryManager init; the guard value 2 means already initialised
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        obj = (Opaque_140845900_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
        if (obj)
            return ((long long)CombatMagicCasterStagger_ctor((CombatMagicCaster*)obj, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408459c0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterStagger>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterStagger@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterStagger@@)
// sub_1408459c0: allocate 0x50-byte CombatInventoryItemMagic clone of a1, copy fields, retag vtable
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemStaff_CombatMagicCasterStagger() {
    SKD_FN(1408459c0);
    // lazily initialise the memory manager on first use
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14083d060_item* clone = (Struct_14083d060_item*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // this: GUESS (medium)
    if (!clone)
        return 0;
    ((CombatInventoryItem*)clone)->Construct_14082cc90(this);  // this: GUESS (low)
    // vtable is set to the base class first, then retagged to the magic-item class
    clone->unk00 = CombatInventoryItemMagic_vftable;
    clone->unk30 = *(int*)(&this->minRange);
    clone->unk34 = *(int*)(&this->maxRange);
    clone->unk38 = *(int*)(&this->tacticalDuration);
    clone->unk3C = *(int*)(&this->power);
    clone->unk40 = *(int*)(&this->currentAV);
    clone->unk48 = (long long)this->effect;
    clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterStagger_vftable;
    return clone;  // this: GUESS (low)
}

// sub_140845a80  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterStagger>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140845a80: returns sub_14082e880() && !sub_140561300(a2)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterStagger(CombatController* target /* src: GUESS (low) */) {
    SKD_FN(140845a80);
    return CombatInventoryItemMagic_CheckShouldEquip() && !CombatController_IsFleeing((char*)target);
}

// sub_140845b10  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterStagger>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140845b10: CII deleting destructor; runs dtor, then frees 0x50-byte block if flag bit0 set; returns this.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterStagger(unsigned int flag) {
    SKD_FN(140845b10);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140845b80  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterStagger>::CreateCaster  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of CombatInventoryItemMagic; the LE vtable of the class has the same number of slots and this function there; 60 of 60 other sourced functions in this slot have the name)
// sub_140845b80: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084cbd0(block, a1) or return 0.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemShout_CombatMagicCasterStagger() {
    SKD_FN(140845b80);
    try {
        // Lazy-init the MemoryManager singleton once (state 2 = initialised).
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14084cbd0* block = (Struct_14084cbd0*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // 0x20-byte allocation  // src: GUESS (medium)
        if (block)
            return ((long long)CombatMagicCasterStagger_ctor((CombatMagicCaster*)block, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140845c10  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterStagger>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterStagger@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterStagger@@)
// sub_140845c10: allocate a 0x50-byte CombatInventoryItemMagic clone of a1 (Shout variant), or return null.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemShout_CombatMagicCasterStagger() {
    SKD_FN(140845c10);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14083ca40_obj* clone = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (high)
    if (!clone)
        return 0;
    ((CombatInventoryItem*)clone)->Construct_14082cc90(this);  // this: GUESS (low)
    // initial vtable, then copy the source's 0x30-0x4F fields and 0x48 qword
    clone->unk00 = CombatInventoryItemMagic_vftable;
    clone->unk30 = *(unsigned int*)&this->minRange;
    clone->unk34 = *(unsigned int*)&this->maxRange;
    clone->unk38 = *(unsigned int*)&this->tacticalDuration;
    clone->unk3C = *(unsigned int*)&this->power;
    clone->unk40 = *(unsigned int*)&this->currentAV;
    clone->unk48 = (unsigned long long)this->effect;
    // Shout variant vtable overrides the base one
    clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterStagger_vftable;
    return clone;  // this: GUESS (low)
}

// sub_140845de0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterStagger>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140845de0: CII-style scalar deleting destructor thunk (dtor body, then sized free of 0x50 bytes if flags&1), returns self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterStagger(unsigned int flags) {
    SKD_FN(140845de0);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50u);
    return this;
}

// sub_140845e70  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterStagger>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterStagger>::CreateCaster, vtable sim 0.60)
// sub_140845e70: MM-guarded 0x20-byte allocation, then forwards allocation and arg to sub_14084cbd0 (or returns 0).
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemMagic_CombatMagicCasterStagger() {
    SKD_FN(140845e70);
    CombatMagicCaster* block;  // src: GUESS (medium)
    try {
        // One-time MemoryManager init, guarded by the DAT_14369ac98 state word.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        block = (CombatMagicCaster*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);
        if (block)
            return CombatMagicCasterStagger_ctor(block, (volatile long*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140845f00  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterStagger>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterStagger@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterStagger@@)
// Allocates a 0x50-byte CombatInventoryItemMagic copy of src via the MM singleton and sets its vtables.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemMagic_CombatMagicCasterStagger() {
    SKD_FN(140845f00);
    CII* src /* src: GUESS (high) */ = (CII*)this;
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatInventoryItemMagicT* copy = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
        if (!copy)
            return nullptr;
        CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)copy, src);  // src: GUESS (low)
        Struct_14083ca40_srcBytes* srcBytes = (Struct_14083ca40_srcBytes*)src;  // src: GUESS (medium)
        (*(void**)(copy)) = CombatInventoryItemMagic_vftable;
        *(unsigned int*)&copy->minRange = srcBytes->unk30;
        *(unsigned int*)&copy->maxRange = srcBytes->unk34;
        *(unsigned int*)&copy->tacticalDuration = srcBytes->unk38;
        *(unsigned int*)&copy->power = srcBytes->unk3C;
        *(unsigned int*)&copy->currentAV = srcBytes->unk40;
        *(unsigned long long*)&copy->effect = srcBytes->unk48;
        (*(void**)(copy)) = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterStagger_vftable;
        return copy;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140845fc0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterStagger>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; 18 of 18 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140845fc0: returns sub_14082e880() && !(u8)sub_140561300(a2)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterStagger(CombatController* item /* src: GUESS (low) */) {
    SKD_FN(140845fc0);
    return CombatInventoryItemMagic_CheckShouldEquip() && !(unsigned char)CombatController_IsFleeing((char*)item);
}

// sub_140846050  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterStagger>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// Scalar deleting dtor thunk for CII (size 0x50): base dtor, then optional sized free when flags&1.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterStagger(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140846050);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // flags bit 0 set: free the object with its known size (0x50)
    if (flags & 1)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_1408460f0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterSummon>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterSummon>::CreateCaster, vtable sim 0.60)
// sub_1408460f0: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084cc40(obj, a1); 0 on failure.
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemScroll_CombatMagicCasterSummon() {
    SKD_FN(1408460f0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatMagicCasterSummon* obj = (CombatMagicCasterSummon*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium) new 0x20-byte object
        if (obj)
            return CombatInventoryItemMagicT_ctor_4cc40((CombatInventoryItemMagicT*)obj, (volatile long*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

namespace {
struct Copy_CombatInventoryItemScroll_CombatMagicCasterSummon : ClonedItem {
    void* vtbl;            // 00
    char base[0x28];       // 08
    unsigned minRange;     // 30
    unsigned maxRange;     // 34
    unsigned duration;     // 38
    unsigned power;        // 3C
    unsigned currentAV;    // 40
    void* effect;          // 48
    Copy_CombatInventoryItemScroll_CombatMagicCasterSummon(CombatInventoryItemMagicT* src) {
        ((CombatInventoryItem*)this)->Construct_14082cc90(src);
        vtbl = CombatInventoryItemMagic_vftable;
        minRange = *(unsigned*)&src->minRange;
        maxRange = *(unsigned*)&src->maxRange;
        duration = *(unsigned*)&src->tacticalDuration;
        power = *(unsigned*)&src->power;
        currentAV = *(unsigned*)&src->currentAV;
        effect = src->effect;
        vtbl = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterSummon_vftable;
    }
};
}

// sub_140846180  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterSummon>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterSummon@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterSummon@@)
// sub_140846180: allocate and clone a CombatInventoryItemMagic from a1 (returns new object or 0)
// body: MUDCRAB (leaves/EhCreateCopyDerived2.cpp)
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemScroll_CombatMagicCasterSummon() {
    SKD_FN(140846180);
    return new Copy_CombatInventoryItemScroll_CombatMagicCasterSummon(this);
}

// sub_1408462c0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterSummon>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_1408462c0: returns true iff sub_14082e880() and sub_1408356e0(a2, a1) both succeed.
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterSummon(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(1408462c0);
    if (!CombatInventoryItemMagic_CheckShouldEquip())
        return false;
    // Arguments are passed to sub_1408356e0 (CombatInventoryItemMagicT::CanTargetWithMagic) in swapped order.
    if (!CombatMagicCasterSummon_CheckShouldEquip(second, this))
        return false;
    return true;
}

// sub_140846390  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterSummon>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140846390: deleting-dtor style wrapper; runs sub_14082cd30(this), frees 0x50-byte block if (flags&1), returns this.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140846390);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50u);
    return (CombatInventoryItemMagicT*)self;
}

// sub_140846400  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterSummon>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterSummon>::CreateCaster, vtable sim 0.60)
// Lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084cc40 or return null.
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemPotion_CombatMagicCasterSummon() {
    SKD_FN(140846400);
    try {
        // Init guard: 2 means the MemoryManager singleton is already set up.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatMagicCasterSummon* allocated = (CombatMagicCasterSummon*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (high)
        if (allocated)
            return CombatInventoryItemMagicT_ctor_4cc40((CombatInventoryItemMagicT*)allocated, (volatile long*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140846550  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterSummon>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140846550: returns sub_14082e880() && sub_1408356e0(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterSummon(CombatController* other /* src: GUESS (low) */) {
    SKD_FN(140846550);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterSummon_CheckShouldEquip(other, this);
}

// sub_140846710  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterSummon>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterSummon>::CreateCaster, vtable sim 0.60)
// sub_140846710: lazy MM singleton init, allocate 0x20 bytes, forward a1 to sub_14084cc40 if allocation succeeded
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemStaff_CombatMagicCasterSummon() {
    SKD_FN(140846710);
    try {
        // one-time init of the memory manager before the first allocation
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatMagicCasterSummon* block = (CombatMagicCasterSummon*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, false);  // src: GUESS (medium)
        if (block)
            // forwards to CombatInventoryItemMagicT::CombatInventoryItemMagicT (known name)
            return ((long long)CombatInventoryItemMagicT_ctor_4cc40((CombatInventoryItemMagicT*)block, (volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408467a0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterSummon>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterSummon@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterSummon@@)
// sub_1408467a0: once-guarded alloc of 0x50-byte CombatInventoryItemMagic copy from src; sets vptrs, copies fields.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemStaff_CombatMagicCasterSummon() {
    SKD_FN(1408467a0);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatInventoryItemMagicT* obj = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium)
        if (!obj)
            return nullptr;
        CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)obj, this);  // this: GUESS (low)
        (*(void**)(obj)) = CombatInventoryItemMagic_vftable;
        obj->minRange = this->minRange;
        obj->maxRange = this->maxRange;
        obj->tacticalDuration = this->tacticalDuration;
        obj->power = this->power;
        obj->currentAV = this->currentAV;
        obj->effect = this->effect;
        (*(void**)(obj)) = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterSummon_vftable;
        return obj;  // this: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140846860  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterSummon>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140846860: returns sub_14082e880() && sub_1408356e0(a2, a1) as a bool.
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterSummon(CombatController* source /* src: GUESS (low) */) {
    SKD_FN(140846860);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterSummon_CheckShouldEquip(source, this);
}

// sub_140846980  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterSummon>::CreateCaster  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of CombatInventoryItemMagic; the LE vtable of the class has the same number of slots and this function there; 60 of 60 other sourced functions in this slot have the name)
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemShout_CombatMagicCasterSummon() {
    SKD_FN(140846980);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatMagicCasterSummon* block = (CombatMagicCasterSummon*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (block)
            return (long long)CombatInventoryItemMagicT_ctor_4cc40((CombatInventoryItemMagicT*)block, (volatile long*)this);
        else
            return 0;
    } catch (...) {
        throw;
    }
}

// sub_140846a40  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterSummon>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterSummon@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterSummon@@)
// Allocates a 0x50-byte CombatInventoryItemMagic clone of src (copies fields 0x30..0x48); returns it or null.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemShout_CombatMagicCasterSummon() {
    SKD_FN(140846a40);
    const CII* src /* src: GUESS (high) */ = (const CII*)this;
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14083ca40_obj* clone = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
        if (!clone)
            return 0;
        ((CombatInventoryItem*)clone)->Construct_14082cc90((void*)src);  // src: GUESS (low)
        // first vtable store; overwritten below with the final vtable
        clone->unk00 = CombatInventoryItemMagic_vftable;
        clone->unk30 = *(const unsigned*)((const char*)src + 0x30);
        clone->unk34 = *(const unsigned*)((const char*)src + 0x34);
        clone->unk38 = *(const unsigned*)((const char*)src + 0x38);
        clone->unk3C = *(const unsigned*)((const char*)src + 0x3c);
        clone->unk40 = *(const unsigned*)((const char*)src + 0x40);
        clone->unk48 = *(const unsigned long long*)((const char*)src + 0x48);
        clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterSummon_vftable;
        return clone;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140846b00  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterSummon>::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterSummon@@@@UBE_NPAVCombatController@@@Z, matched by vtable slot 0xf of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterSummon@@)
// sub_140846b00: returns true iff sub_14082efd0(a1,a2) and then sub_1408356e0(a2,a1) both succeed.
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterSummon(CombatController* actor /* src: GUESS (low) */) {
    SKD_FN(140846b00);
    if (!((bool (*)(float* a, void* b))CombatInventoryItemShout_CheckShouldEquip)(reinterpret_cast<float*>(this), actor))
        return false;
    if (!CombatMagicCasterSummon_CheckShouldEquip(actor, this))
        return false;
    return true;
}

// sub_140846bb0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterSummon>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// Deleting destructor for a 0x50-byte object: runs dtor, optionally frees, returns this.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140846bb0);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // bit 0 selects whether the 0x50-byte block is freed after the dtor
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50u);
    return (CombatInventoryItemMagicT*)self;
}

// sub_140846c90  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterSummon>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterSummon>::CreateCaster, vtable sim 0.60)
// sub_140846c90: lazy-init MM singleton, allocate 0x20 bytes, forward to sub_14084cc40(block, a1) or return 0.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemMagic_CombatMagicCasterSummon() {
    SKD_FN(140846c90);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatMagicCasterSummon* block = (CombatMagicCasterSummon*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x20, 0, 0);  // src: GUESS (medium)
        if (block)
            return ((long long)CombatInventoryItemMagicT_ctor_4cc40((CombatInventoryItemMagicT*)block, (volatile long*)this));
        else
            return 0;
    } catch (...) {
        throw;
    }
}

// sub_140846d20  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterSummon>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterSummon@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterSummon@@)
// sub_140846d20: clone a CombatInventoryItemMagic (0x50 bytes via MM alloc), copy fields from a1, return new object or 0.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemMagic_CombatMagicCasterSummon() {
    SKD_FN(140846d20);
    try {
        // Lazily initialise the memory manager on first use.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14083ca40_obj* clone = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (low)
        if (!clone)
            return 0;
        ((CombatInventoryItem*)clone)->Construct_14082cc90(this);  // src: GUESS (low)
        clone->unk00 = CombatInventoryItemMagic_vftable;
        // Copy trailing fields from the source object.
        clone->unk30 = *(unsigned*)(&this->minRange);
        clone->unk34 = *(unsigned*)(&this->maxRange);
        clone->unk38 = *(unsigned*)(&this->tacticalDuration);
        clone->unk3C = *(unsigned*)(&this->power);
        clone->unk40 = *(unsigned*)(&this->currentAV);
        clone->unk48 = (unsigned long long)this->effect;
        // Final vtable is set after the field copy.
        clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterSummon_vftable;
        return clone;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140846de0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterSummon>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; 18 of 18 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140846de0: returns sub_14082e880() && sub_1408356e0(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterSummon(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(140846de0);
    // Arguments are passed to sub_1408356e0 in reversed order.
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterSummon_CheckShouldEquip(second, this);
}

// sub_140846ec0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterSummon>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterSummon(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140846ec0);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if (flags & 1)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_140846f30  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterRestore>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterRestore>::CreateCaster, vtable sim 0.71)
// sub_140846f30: ensure MM once-init, allocate 0x30 bytes from MM, and forward to sub_140834c00 (else return 0).
__int64 CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemScroll_CombatMagicCasterRestore() {
    SKD_FN(140846f30);
    try {
        // one-time MemoryManager init; state 2 means already initialised
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatMagicCasterRestore* block = (CombatMagicCasterRestore*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium) 0x30-byte allocation
        if (block)
            // hand the fresh block and this to the constructor-like routine
            return (__int64)block->Construct(this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140846fe0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterRestore>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterRestore@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterRestore@@)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemScroll_CombatMagicCasterRestore() {
    SKD_FN(140846fe0);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    CombatInventoryItemMagicT* clone = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // this: GUESS (medium)
    if (!clone)
        return nullptr;
    CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)clone, this);  // this: GUESS (low)
    // vtable pointer is set first, then overwritten with the final vtable below
    (*(void**)(clone)) = CombatInventoryItemMagic_vftable;
    *(int*)&clone->minRange = *(const int*)((const char*)this + 0x30);
    *(int*)&clone->maxRange = *(const int*)((const char*)this + 0x34);
    *(int*)&clone->tacticalDuration = *(const int*)((const char*)this + 0x38);
    *(int*)&clone->power = *(const int*)((const char*)this + 0x3C);
    *(int*)&clone->currentAV = *(const int*)((const char*)this + 0x40);
    *(unsigned long long*)&clone->effect = *(const unsigned long long*)((const char*)this + 0x48);
    (*(void**)(clone)) = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterRestore_vftable;
    return clone;  // this: GUESS (low)
}

// sub_1408470a0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterRestore>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_1408470a0: returns sub_14082e880() && sub_140834cb0(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterRestore(CombatController* a2) {
    SKD_FN(1408470a0);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterRestore_CheckShouldEquip(a2, this);
}

// sub_140847100  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterRestore>::Unequip  // src: LE_MAP (by vtable slot, confidence: high: slot 0x12 of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Reads a u32 from a1->+0x48->+0x10->+0xC4, converts via sub_1408f2700, and forwards a float pair to sub_14084a5b0.
long long CombatInventoryItemMagicT::Unequip_CombatInventoryItemScroll(CombatController* owner__p /* src: GUESS (low) */) {
    CombatController* owner = owner__p;
    SKD_FN(140847100);
    float converted /* src: GUESS (medium) */ = sub_1408f2700(*(unsigned int*)((char*)*(void**)((char*)this->effect + 0x10) + 0xC4));
    Struct_140563540* target /* src: GUESS (low) */ = owner->blackboard;
    // splitlocal_fix: retail stack record rsp+0x30..0x38 {v6 +0x0, v7 +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v6[0x0 + 0x10];
    using slf_v6_t0 = float;
    slf_v6_t0& pairX /* src: GUESS (low) */ = *reinterpret_cast<slf_v6_t0*>(slf_v6 + 0x0 + 0x0);
    static_assert(sizeof(slf_v6_t0) <= 0x4, "splitlocal_fix: v6 overruns its retail slot");
    using slf_v6_t1 = float;
    slf_v6_t1& pairY /* src: GUESS (low) */ = *reinterpret_cast<slf_v6_t1*>(slf_v6 + 0x0 + 0x4);
    static_assert(sizeof(slf_v6_t1) <= 0x4, "splitlocal_fix: v7 overruns its retail slot");
    pairX = AITimer_fTimer;
    pairY = converted;
    return ((long long)BSTPointerHashMap_FindOrInsert(target, (unsigned long long)MagicRestoreRestrictionTimerKey, (unsigned long long*)&pairX));
}

// sub_140847200  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterRestore>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140847200: scalar deleting destructor for a 0x50-byte object (dtor, then free if flag bit 0 set)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterRestore(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(140847200);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    if (freeFlags & 1)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140847270  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterRestore>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterRestore>::CreateCaster, vtable sim 0.71)
// sub_140847270: lazy-init MM singleton, allocate 0x30 bytes, construct object from a1 (returns 0 on alloc failure)
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemPotion_CombatMagicCasterRestore() {
    SKD_FN(140847270);
    try {
        // Lazily initialise the memory manager on first use (once-flag != 2).
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Opaque_140847270_alloc* alloc = (Opaque_140847270_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
        // Construct the object in the fresh block (CombatMagicCasterRestore ctor per known names).
        if (alloc)
            return ((long long)((CombatMagicCasterRestore*)alloc)->Construct(this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408472f0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterRestore>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterRestore@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterRestore@@)
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemPotion_CombatMagicCasterRestore() {
    SKD_FN(1408472f0);
    CII* src /* src: GUESS (medium) */ = (CII*)this;
    // lazy-init of the memory manager pool (state 2 means ready)
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    // MemoryManager::GetThreadScrapHeap: allocate 0x50 bytes from the pool
    Struct_14083ca40_obj* obj = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (high)
    if (!obj)
        return 0;
    ((CombatInventoryItem*)obj)->Construct_14082cc90(src);  // src: GUESS (low)
    // initial vtable, copied state is then overwritten with the final one
    obj->unk00 = CombatInventoryItemMagic_vftable;
    // 0x30..0x40 = minRange, maxRange, tacticalDuration, power, currentAV; 0x48 = effect
    obj->unk30 = (*(unsigned int*)&((CombatInventoryItemMagicT*)src)->minRange);
    obj->unk34 = (*(unsigned int*)&((CombatInventoryItemMagicT*)src)->maxRange);
    obj->unk38 = (*(unsigned int*)&((CombatInventoryItemMagicT*)src)->tacticalDuration);
    obj->unk3C = (*(unsigned int*)&((CombatInventoryItemMagicT*)src)->power);
    obj->unk40 = (*(unsigned int*)&((CombatInventoryItemMagicT*)src)->currentAV);
    obj->unk48 = (*(unsigned long long*)&((CombatInventoryItemMagicT*)src)->effect);
    obj->unk00 = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterRestore_vftable;
    return obj;  // src: GUESS (low)
}

// sub_1408473e0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterRestore>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; 18 of 18 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_1408473e0: returns sub_14082e880() && sub_140834cb0(a2, a1) as a bool.
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterRestore(CombatController* rhs /* src: GUESS (low) */) {
    SKD_FN(1408473e0);
    if (!CombatInventoryItemMagic_CheckShouldEquip()) return false;
    // pairwise check is called with the two items swapped
    if (!CombatMagicCasterRestore_CheckShouldEquip(rhs, this)) return false;
    return true;
}

// sub_140847440  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterRestore>::Unequip  // src: LE_MAP (by vtable slot, confidence: high: slot 0x12 of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Thunk: fetch float from sub_1408f2700(a1->0x48->0x10->0xC4) and forward {const float, result} to sub_14084a5b0.
__int64 CombatInventoryItemMagicT::Unequip_CombatInventoryItemPotion(CombatController* ctx__p /* src: GUESS (medium) */) {
    CombatController* ctx = ctx__p;
    SKD_FN(140847440);
    float args[2];  // src: GUESS (medium) pair {constant, fetched value} passed by pointer
    float value = sub_1408f2700(this->effect->baseEffect->data.primaryAV);  // src: GUESS (medium) float fetched from the chain
    args[0] = AITimer_fTimer;
    args[1] = value;
    return ((__int64)BSTPointerHashMap_FindOrInsert(ctx->blackboard, (unsigned long long)unk_143254a10, (unsigned long long*)args));
}

// sub_140847540  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterRestore>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterRestore>::CreateCaster, vtable sim 0.71)
// sub_140847540: lazy-init MM singleton, allocate 0x30 bytes, forward to sub_140834c00(obj, a1); 0 if alloc fails.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemStaff_CombatMagicCasterRestore() {
    SKD_FN(140847540);
    try {
        // one-time init of the memory manager singleton
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Opaque_140847540_block* block = (Opaque_140847540_block*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium)
        if (block)
            return ((long long)((CombatMagicCasterRestore*)block)->Construct(this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408475c0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterRestore>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterRestore@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterRestore@@)
// Allocates a CombatInventoryItemMagic (0x50 bytes), copies base and fields from src; returns it or null.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemStaff_CombatMagicCasterRestore() {
    SKD_FN(1408475c0);
    const CII* src /* src: GUESS (high) */ = (const CII*)this;
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14083ca40_obj* obj = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium) (new instance from memory manager)
    if (!obj)
        return 0;
    ((CombatInventoryItem*)obj)->Construct_14082cc90((void*)src);  // src: GUESS (low)
    obj->unk00 = CombatInventoryItemMagic_vftable;
    // copy trailing fields from src
    obj->unk30 = *(const unsigned*)((const char*)src + 0x30);
    obj->unk34 = *(const unsigned*)((const char*)src + 0x34);
    obj->unk38 = *(const unsigned*)((const char*)src + 0x38);
    obj->unk3C = *(const unsigned*)((const char*)src + 0x3C);
    obj->unk40 = *(const unsigned*)((const char*)src + 0x40);
    obj->unk48 = *(const unsigned long long*)((const char*)src + 0x48);
    obj->unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterRestore_vftable;  // final vtable set
    return obj;  // src: GUESS (low)
}

// sub_140847680  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterRestore>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140847680: returns sub_14082e880() && sub_140834cb0(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterRestore(CombatController* rhs /* src: GUESS (low) */) {
    SKD_FN(140847680);
    // Arguments are passed swapped: rhs is the subject, this is the candidate.
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterRestore_CheckShouldEquip(rhs, this);
}

// sub_1408476e0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterRestore>::Unequip  // src: LE_MAP (by vtable slot, confidence: high: slot 0x12 of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// sub_1408476e0: fetch float via sub_1408f2700 from a1 chain, forward (a2+0x18, DAT_143254a10, &{const,float}) to sub_14084a5b0
long long CombatInventoryItemMagicT::Unequip_CombatInventoryItemStaff(CombatController* ctx__p /* src: GUESS (low) */) {
    CombatController* ctx = ctx__p;
    SKD_FN(1408476e0);
    float floatVal = sub_1408f2700(*(unsigned int*)(*(long long*)((long long)this->effect + 0x10) + 0xC4));  // src: GUESS (medium)
    Struct_140563540* obj = ctx->blackboard;  // src: GUESS (medium)
    // splitlocal_fix: retail stack record rsp+0x30..0x38 {intVal +0x0, floatVal +0x4} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v6[0x0 + 0x10];
    using slf_v6_t0 = int;
    slf_v6_t0& intVal = *reinterpret_cast<slf_v6_t0*>(slf_v6 + 0x0 + 0x0);  // src: GUESS (low)
    static_assert(sizeof(slf_v6_t0) <= 0x4, "splitlocal_fix: intVal overruns its retail slot");
    using slf_v6_t1 = float;
    slf_v6_t1& slfFloat = *reinterpret_cast<slf_v6_t1*>(slf_v6 + 0x0 + 0x4);  // src: GUESS (low)
    static_assert(sizeof(slf_v6_t1) <= 0x4, "splitlocal_fix: slfFloat overruns its retail slot");
    intVal = (*(int*)&AITimer_fTimer);
    slfFloat = floatVal;
    return ((long long)BSTPointerHashMap_FindOrInsert(obj, (unsigned long long)MagicRestoreRestrictionTimerKey, (unsigned long long*)&intVal));
}

// sub_1408477c0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterRestore>::CreateCaster  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of CombatInventoryItemMagic; the LE vtable of the class has the same number of slots and this function there; 60 of 60 other sourced functions in this slot have the name)
// sub_1408477c0: lazy-init MM singleton, allocate 0x30 bytes, call sub_140834c00(obj, a1); 0 if alloc fails
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemShout_CombatMagicCasterRestore() {
    SKD_FN(1408477c0);
    Opaque_1408477c0_mem* mem;  // src: GUESS (medium) allocated 0x30-byte object
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        mem = (Opaque_1408477c0_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // MemoryManager::GetThreadScrapHeap
        if (mem)
            return ((CombatMagicCasterRestore*)mem)->Construct(this);  // CombatMagicCasterRestore ctor on the new block
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140847840  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterRestore>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterRestore@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterRestore@@)
// sub_140847840: allocate 0x50-byte CombatInventoryItemMagicT from pool, copy-construct from src, copy trailing fields.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemShout_CombatMagicCasterRestore() {
    SKD_FN(140847840);
    const CII* srcItem /* src: GUESS (high) */ = (const CII*)this;
    const Struct_14083ca40_srcBytes* srcBytes = (Struct_14083ca40_srcBytes*)srcItem;  // src: GUESS (medium) raw view of the source item for trailing field copies
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14083ca40_obj* newItem = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium) freshly allocated item
    if (!newItem)
        return 0;
    ((CombatInventoryItem*)newItem)->Construct_14082cc90((void*)srcItem);  // src: GUESS (low)
    newItem->unk00 = CombatInventoryItemMagic_vftable;  // temporary vtable while the base ctor's fields are copied
    // trailing fields: minRange, maxRange, tacticalDuration, power, currentAV (4-byte each)
    newItem->unk30 = srcBytes->unk30;
    newItem->unk34 = srcBytes->unk34;
    newItem->unk38 = srcBytes->unk38;
    newItem->unk3C = srcBytes->unk3C;
    newItem->unk40 = srcBytes->unk40;
    // effect pointer at 0x48 (8 bytes)
    newItem->unk48 = srcBytes->unk48;
    newItem->unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterRestore_vftable;  // final vtable for the clone
    return newItem;  // src: GUESS (low)
}

// sub_140847900  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterRestore>::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterRestore@@@@UBE_NPAVCombatController@@@Z, matched by vtable slot 0xf of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterRestore@@)
// sub_140847900: returns sub_14082efd0(a1,a2) && sub_140834cb0(a2,a1) as bool
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterRestore(CombatController* actor /* src: GUESS (low) */) {
    SKD_FN(140847900);
    return ((char (*)(CombatInventoryItem* a1, void* a2))CombatInventoryItemShout_CheckShouldEquip)((CombatInventoryItem*)this, actor) && CombatMagicCasterRestore_CheckShouldEquip(actor, this);
}

// sub_140847960  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterRestore>::Unequip  // src: LE_MAP (by vtable slot, confidence: high: slot 0x12 of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Calls sub_14084a5b0 (BSTPointerHashMap::FindOrInsert) with a stack {float const, float scaled-by-sub_1408f2700} pair.
long long CombatInventoryItemMagicT::Unequip_CombatInventoryItemShout(CombatController* ctx__p /* src: GUESS (low) */) {
    CombatController* ctx = ctx__p;
    SKD_FN(140847960);
    struct {
        float a;
        float b;
    } arg;
    float scale = sub_1408f2700(this->effect->baseEffect->data.primaryAV);  // src: GUESS (low)
    Struct_140563540* target = ctx->blackboard;  // src: GUESS (low)
    arg.a = AITimer_fTimer;
    arg.b = scale;
    return ((long long)BSTPointerHashMap_FindOrInsert(target, (unsigned long long)MagicRestoreRestrictionTimerKey, (unsigned long long*)&arg));
}

// sub_1408479c0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterRestore>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_1408479c0: call CII teardown on self; if (flags & 1) free self (size 0x50); return self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterRestore(unsigned int flags) {
    SKD_FN(1408479c0);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140847a00  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterRestore>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterRestore>::CreateCaster, vtable sim 0.71)
// sub_140847a00: lazy-init MM singleton, allocate 0x30 bytes, and call sub_140834c00 on it (else return 0).
void* CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemMagic_CombatMagicCasterRestore() {
    SKD_FN(140847a00);
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Opaque_140847a00_mem* mem = (Opaque_140847a00_mem*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) 0x30-byte block from MM
    if (mem) {
        try {
            return ((CombatMagicCasterRestore*)mem)->Construct(this);
        } catch (...) {
            throw;
        }
    }
    return 0;
}

// sub_140847a80  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterRestore>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterRestore@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterRestore@@)
// Allocates and copy-constructs a CombatInventoryItemMagic from a CII source; returns null on alloc failure.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemMagic_CombatMagicCasterRestore() {
    SKD_FN(140847a80);
    const CII* src /* src: GUESS (high) */ = (const CII*)this;
    try {
        // One-time init of the memory manager before first allocation.
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatInventoryItemMagicT* item = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium)
        if (!item)
            return 0;
        CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)item, (void*)src);  // src: GUESS (low)
        const Struct_14083ca40_srcBytes* srcBytes = (Struct_14083ca40_srcBytes*)src;  // src: GUESS (medium)
        // Copy the trailing POD fields from the source after the base copy-construct.
        *(void**)item = CombatInventoryItemMagic_vftable;
        *(unsigned int*)&item->minRange = srcBytes->unk30;
        *(unsigned int*)&item->maxRange = srcBytes->unk34;
        *(unsigned int*)&item->tacticalDuration = srcBytes->unk38;
        *(unsigned int*)&item->power = srcBytes->unk3C;
        *(unsigned int*)&item->currentAV = srcBytes->unk40;
        *(unsigned long long*)&item->effect = srcBytes->unk48;
        // Final vtable pointer for the magic item type.
        *(void**)item = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterRestore_vftable;
        return item;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140847b40  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterRestore>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; 18 of 18 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140847b40: returns sub_14082e880() && sub_140834cb0(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterRestore(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(140847b40);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterRestore_CheckShouldEquip(second, this);
}

// sub_140847ba0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterRestore>::Unequip  // src: LE_MAP (by vtable slot, confidence: high: slot 0x12 of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
// Reads a dword from a1->[0x48]->[0x10]->[0xC4], calls sub_1408f2700 on it, then forwards {global float, result} to sub_14084a5b0 on a2->[0x18].
long long CombatInventoryItemMagicT::Unequip_CombatInventoryItemMagic(CombatController* owner__p /* src: GUESS (low) */) {
    CombatController* owner = owner__p;
    SKD_FN(140847ba0);
    float params[2];  // src: GUESS (low)
    float value = sub_1408f2700(this->effect->baseEffect->data.primaryAV);  // src: GUESS (medium)
    Struct_140563540* target = owner->blackboard;  // src: GUESS (medium)
    params[0] = AITimer_fTimer;
    params[1] = value;
    return ((long long)BSTPointerHashMap_FindOrInsert(target, (unsigned long long)MagicRestoreRestrictionTimerKey, (unsigned long long*)params));
}

// sub_140847d40  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterWard>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterWard>::CreateCaster, vtable sim 0.71)
// sub_140847d40: lazy-init MM singleton, allocate 0x28 bytes, construct via sub_14084cd20 or return 0.
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemScroll_CombatMagicCasterWard() {
    SKD_FN(140847d40);
    try {
        // Run the one-time init unless the singleton is already marked ready (2).
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14084cd20* mem = (Struct_14084cd20*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium) (allocates 0x28-byte object)
        if (mem)
            // sub_14084cd20 is the CombatMagicCasterWard constructor (known name, comment only)
            return CombatMagicCasterWard_ctor(mem, (long long)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140847e00  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterWard>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterWard@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterWard@@)
// sub_140847e00: allocate a 0x50-byte CombatInventoryItemMagicT clone from MM, copy base and fields from src.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemScroll_CombatMagicCasterWard() {
    SKD_FN(140847e00);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // MemoryManager allocation of the 0x50-byte clone
        Struct_14083ca40_obj* clone = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium)
        if (!clone)
            return 0;
        ((CombatInventoryItem*)clone)->Construct_14082cc90(this);  // this: GUESS (low)
        clone->unk00 = vtbl_141948200;
        clone->unk30 = *(unsigned*)(&this->minRange);
        clone->unk34 = *(unsigned*)(&this->maxRange);
        clone->unk38 = *(unsigned*)(&this->tacticalDuration);
        clone->unk3C = *(unsigned*)(&this->power);
        clone->unk40 = *(unsigned*)(&this->currentAV);
        // copy the 8-byte effect pointer (header type Effect*, copied as raw qword)
        clone->unk48 = (unsigned long long)this->effect;
        // final vtable: the clone's runtime type
        clone->unk00 = vtbl_14194eef8;
        return clone;  // this: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140847ec0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterWard>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140847ec0: returns sub_14082e880() && sub_1408341b0(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterWard(CombatController* target /* src: GUESS (low) */) {
    SKD_FN(140847ec0);
    // Both checks must pass; the second receives the arguments in swapped order.
    // Second check is SelectCastOptionForTarget (sub_1408341b0), called as (target, this).
    if (!CombatInventoryItemMagic_CheckShouldEquip())
        return false;
    if (!CombatMagicCasterWard_CheckShouldEquip(target, this))
        return false;
    return true;
}

// sub_140847f70  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterWard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140847f70);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // flag bit 0 requests freeing the object itself (scalar deleting destructor)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_140848050  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterWard>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterWard>::CreateCaster, vtable sim 0.71)
// sub_140848050: lazy-init MM singleton, allocate 0x28 bytes, and forward to sub_14084cd20(ptr, a1) (0 if alloc fails).
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemPotion_CombatMagicCasterWard() {
    SKD_FN(140848050);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14084cd20* alloc = (Struct_14084cd20*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, false);  // src: GUESS (medium) 0x28-byte object from MM
        if (alloc)
            return CombatMagicCasterWard_ctor(alloc, (long long)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408480e0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterWard>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterWard@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterWard@@)
// sub_1408480e0: allocate a 0x50-byte CombatInventoryItemMagic copy of a1 (MM lazy init), copy fields, set vtable.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemPotion_CombatMagicCasterWard() {
    SKD_FN(1408480e0);
    // MemoryManager lazy init guard
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatInventoryItemMagicT* item = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium)
    if (!item)
        return nullptr;
    CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)item, this);  // this: GUESS (low)
    // vtable set before the field copy
    *(void**)item = CombatInventoryItemMagic_vftable;
    item->minRange = this->minRange;
    item->maxRange = this->maxRange;
    item->tacticalDuration = this->tacticalDuration;
    item->power = this->power;
    item->currentAV = this->currentAV;
    item->effect = this->effect;
    // final vtable overrides the one set above
    *(void**)item = CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterWard_vftable;
    return item;  // this: GUESS (low)
}

// sub_1408481a0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterWard>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_1408481a0: returns sub_14082e880() && sub_1408341b0(a2, a1)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterWard(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(1408481a0);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterWard_CheckShouldEquip(second, this);
}

// sub_140848280  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterWard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// Scalar deleting destructor: run dtor sub_14082cd30; if (flags & 1) free 0x50-byte object via sub_1415a743c; return this.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140848280);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_1408482f0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterWard>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterWard>::CreateCaster, vtable sim 0.71)
// sub_1408482f0: lazy-init MM guard, allocate 0x28 bytes, forward to sub_14084cd20 (0 if alloc fails).
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemStaff_CombatMagicCasterWard() {
    SKD_FN(1408482f0);
    try {
        // Run the memory manager's one-time init until the guard reads 2.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14084cd20* allocated = (Struct_14084cd20*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
        // Fresh 0x28-byte block is initialised by sub_14084cd20 (CombatMagicCasterWard ctor).
        if (allocated)
            return CombatMagicCasterWard_ctor(allocated, (long long)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140848380  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterWard>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterWard@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterWard@@)
// sub_140848380: allocate CombatInventoryItemStaff magic item (0x50) and copy-construct from a1.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemStaff_CombatMagicCasterWard() {
    SKD_FN(140848380);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14083d060_item* item = (Struct_14083d060_item*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium)
        if (!item)
            return 0;
        // copy-construct the base CombatInventoryItem into the new block
        ((CombatInventoryItem*)item)->Construct_14082cc90(this);  // this: GUESS (low)
        item->unk00 = CombatInventoryItemMagic_vftable;
        item->unk30 = *(int*)&this->minRange;
        item->unk34 = *(int*)&this->maxRange;
        item->unk38 = *(int*)&this->tacticalDuration;
        item->unk3C = *(int*)&this->power;
        item->unk40 = *(int*)&this->currentAV;
        item->unk48 = (long long)this->effect;
        item->unk00 = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterWard_vftable;
        return item;  // this: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140848440  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterWard>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// Short-circuit: sub_14082e880() && sub_1408341b0(a2, a1).
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterWard(CombatController* a2) {
    SKD_FN(140848440);
    float* a1 = (float*)this;
    if (!CombatInventoryItemMagic_CheckShouldEquip())
        return false;
    return ((bool (*)(void* a2, float* a1))CombatMagicCasterWard_CheckShouldEquip)(a2, a1);
}

// sub_1408484f0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterWard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_1408484f0: calls sub_14082cd30(self); if (flags & 1) sub_1415a743c(self, 0x50) (sized free); returns self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterWard(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(1408484f0);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140848600  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterWard>::CreateCaster  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of CombatInventoryItemMagic; the LE vtable of the class has the same number of slots and this function there; 60 of 60 other sourced functions in this slot have the name)
// sub_140848600: lazily init MM singleton, allocate 0x28 bytes, and construct a CombatMagicCasterWard for this item (or return 0).
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemShout_CombatMagicCasterWard() {
    SKD_FN(140848600);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // one-time init of the MemoryManager singleton
        Struct_14084cd20* obj = (Struct_14084cd20*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium) allocated 0x28-byte object
        if (obj)
            return CombatMagicCasterWard_ctor(obj, (long long)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140848690  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterWard>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterWard@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterWard@@)
// Clone a CombatInventoryItemMagic: allocate 0x50 bytes, base-copy, copy fields, set vtable.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemShout_CombatMagicCasterWard() {
    SKD_FN(140848690);
    const CII* src /* src: GUESS (high) */ = (const CII*)this;
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        // MemoryManager::GetThreadScrapHeap: allocate 0x50-byte object
        Struct_14083ca40_obj* clone = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
        if (!clone)
            return 0;
        ((CombatInventoryItem*)clone)->Construct_14082cc90((void*)src);  // src: GUESS (low)
        const Struct_14083ca40_srcBytes* srcBytes = (Struct_14083ca40_srcBytes*)src;  // src: GUESS (low)
        // base vtable written first; overwritten with the most-derived vtable below
        clone->unk00 = CombatInventoryItemMagic_vftable;
        clone->unk30 = srcBytes->unk30;
        clone->unk34 = srcBytes->unk34;
        clone->unk38 = srcBytes->unk38;
        clone->unk3C = srcBytes->unk3C;
        clone->unk40 = srcBytes->unk40;
        clone->unk48 = srcBytes->unk48;
        // final vtable set for the clone's most-derived type
        clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterWard_vftable;
        return clone;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140848750  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterWard>::CheckShouldEquip  // src: LE_MAP (?CheckShouldEquip@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterWard@@@@UBE_NPAVCombatController@@@Z, matched by vtable slot 0xf of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterWard@@)
// sub_140848750: returns true iff sub_14082efd0(a1,a2) and then sub_1408341b0(a2,a1) both succeed.
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemShout_CombatMagicCasterWard(CombatController* item /* src: GUESS (low) */) {
    SKD_FN(140848750);
    if (!CombatInventoryItemShout_CheckShouldEquip((CombatInventoryItem*)this, item))
        return false;
    return CombatMagicCasterWard_CheckShouldEquip(item, this);
}

// sub_140848800  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterWard>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140848800: calls sub_14082cd30(self); if (flags & 1) sub_1415a743c(self, 0x50); returns self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterWard(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140848800);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50u);
    return (CombatInventoryItemMagicT*)self;
}

// sub_140848870  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterWard>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterWard>::CreateCaster, vtable sim 0.71)
// sub_140848870: lazy-init MemoryManager, allocate 0x28 bytes, and init the object via sub_14084cd20 (0 if alloc fails).
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemMagic_CombatMagicCasterWard() {
    SKD_FN(140848870);
    try {
        // Lazily initialise the MemoryManager singleton once (state 2 means ready).
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        Struct_14084cd20* obj = (Struct_14084cd20*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x28, 0, 0);  // src: GUESS (medium)
        if (obj)
            return CombatMagicCasterWard_ctor(obj, (long long)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408489c0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterWard>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterWard(CombatController* second /* src: GUESS (low) */) {
    SKD_FN(1408489c0);
    return CombatInventoryItemMagic_CheckShouldEquip() && CombatMagicCasterWard_CheckShouldEquip(second, this);
}

// sub_140848bb0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterOffensive>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterOffensive>::CreateCaster, vtable sim 0.71)
// sub_140848bb0: lazy-init MM singleton, allocate 0x30 bytes, call sub_14084ca70(p, a1) or return 0
__int64 CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemScroll_CombatMagicCasterOffensive() {
    SKD_FN(140848bb0);
    try {
        // one-time init of the memory manager singleton
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        CombatMagicCasterOffensive* obj = (CombatMagicCasterOffensive*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
        if (obj)
            // sub_14084ca70 is the CombatMagicCasterOffensive constructor; it takes the new object and this
            return (__int64)obj->Construct((volatile long*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140848c30  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterOffensive>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterOffensive@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemScroll@@VCombatMagicCasterOffensive@@)
// sub_140848c30: allocate 0x50-byte CombatInventoryItemMagic clone of a1 (null on alloc failure)
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemScroll_CombatMagicCasterOffensive() {
    SKD_FN(140848c30);
    // one-time init of the memory manager before first allocation
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    Struct_14083d060_item* clone = (Struct_14083d060_item*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium)
    if (!clone)
        return 0;
    // construct base item state in the new block (sub_14082cc90 = CombatInventoryItem ctor)
    ((CombatInventoryItem*)clone)->Construct_14082cc90(this);  // this: GUESS (low)
    clone->unk00 = CombatInventoryItemMagic_vftable;
    // copy the trailing fields of the source item (float range/score values, copied as raw dwords)
    clone->unk30 = *(int*)&this->minRange;
    clone->unk34 = *(int*)&this->maxRange;
    clone->unk38 = *(int*)&this->tacticalDuration;
    clone->unk3C = *(int*)&this->power;
    clone->unk40 = *(int*)&this->currentAV;
    // copy the effect pointer at 0x48
    clone->unk48 = (long long)this->effect;
    clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemScroll_CombatMagicCasterOffensive_vftable;
    return clone;  // this: GUESS (low)
}

// sub_140848cf0  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterOffensive>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140848cf0: returns sub_14082e880() && !sub_140561300(a2), short-circuit.
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemScroll_CombatMagicCasterOffensive(CombatController* item /* src: GUESS (low) */) {
    SKD_FN(140848cf0);
    return CombatInventoryItemMagic_CheckShouldEquip() && !(unsigned char)CombatController_IsFleeing((char*)item);
}

// sub_140848d80  name: CombatInventoryItemMagicT<CombatInventoryItemScroll,CombatMagicCasterOffensive>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140848d80: call CII teardown on self; if flags&1, release self (size 0x50); return self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemScroll_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140848d80);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140848df0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterOffensive>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterOffensive>::CreateCaster, vtable sim 0.71)
// sub_140848df0: lazily init MM singleton, allocate 0x30 bytes, and forward to sub_14084ca70 (else return 0).
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemPotion_CombatMagicCasterOffensive() {
    SKD_FN(140848df0);
    try {
        Opaque_140848df0_alloc* alloc;  // src: GUESS (medium) (0x30-byte allocation from MemoryManager)
        // Run the one-time MemoryManager init unless the once-flag is already 2.
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        alloc = (Opaque_140848df0_alloc*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);
        if (alloc)
            // sub_14084ca70 is CombatMagicCasterOffensive's constructor; it takes the new block and this.
            return ((long long)((CombatMagicCasterOffensive*)alloc)->Construct((volatile long*)this));
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140848ef0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterOffensive>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterOffensive@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemPotion@@VCombatMagicCasterOffensive@@)
// Clone a CombatInventoryItemMagic from src into a fresh 0x50-byte pool block (sub_140848ef0).
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemPotion_CombatMagicCasterOffensive() {
    SKD_FN(140848ef0);
    // Lazy one-time init of the memory manager.
    if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
    CombatInventoryItemMagicT* clone = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // this: GUESS (medium)
    if (!clone)
        return nullptr;
    CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)clone, this);  // this: GUESS (low)
    (*(const CombatInventoryItemMagicT_vtbl**)(clone)) = (const CombatInventoryItemMagicT_vtbl*)CombatInventoryItemMagic_vftable;
    // Copy trailing POD fields from the source object.
    *(unsigned int*)&clone->minRange = *(const unsigned*)((const char*)this + 0x30);
    *(unsigned int*)&clone->maxRange = *(const unsigned*)((const char*)this + 0x34);
    *(unsigned int*)&clone->tacticalDuration = *(const unsigned*)((const char*)this + 0x38);
    *(unsigned int*)&clone->power = *(const unsigned*)((const char*)this + 0x3C);
    *(unsigned int*)&clone->currentAV = *(const unsigned*)((const char*)this + 0x40);
    *(unsigned long long*)&clone->effect = *(const unsigned long long*)((const char*)this + 0x48);
    (*(const CombatInventoryItemMagicT_vtbl**)(clone)) = (const CombatInventoryItemMagicT_vtbl*)CombatInventoryItemMagicT_CombatInventoryItemPotion_CombatMagicCasterOffensive_vftable;
    return clone;  // this: GUESS (low)
}

// sub_140848fd0  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterOffensive>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
// sub_140848fd0: returns sub_14082e880() && !(low byte of sub_140561300(a2))
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemPotion_CombatMagicCasterOffensive(CombatController* item /* src: GUESS (medium) */) {
    SKD_FN(140848fd0);
    return CombatInventoryItemMagic_CheckShouldEquip() && !(unsigned char)CombatController_IsFleeing((char*)item);
}

// sub_140849060  name: CombatInventoryItemMagicT<CombatInventoryItemPotion,CombatMagicCasterOffensive>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_140849060: run CII teardown on a1; if (a2&1) sized-free a1 (0x50 bytes); return a1.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemPotion_CombatMagicCasterOffensive(unsigned int shouldFree /* src: GUESS (high) */) {
    SKD_FN(140849060);
    CombatInventoryItem_dtor_2cd30((CII*)this);  // src: GUESS (low)
    if (shouldFree & 1)
        operator_delete_sized(this, 0x50);
    return this;  // src: GUESS (low)
}

// sub_1408490d0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterOffensive>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterOffensive>::CreateCaster, vtable sim 0.71)
// sub_1408490d0: lazily init MM singleton, allocate 0x30 bytes, forward to sub_14084ca70 (else return 0).
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemStaff_CombatMagicCasterOffensive() {
    SKD_FN(1408490d0);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        // MemoryManager::GetThreadScrapHeap: allocate the 0x30-byte object
        CombatMagicCasterOffensive* obj = (CombatMagicCasterOffensive*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);  // src: GUESS (medium)
        if (obj)
            // sub_14084ca70 = CombatMagicCasterOffensive ctor, runs on the new object
            return (long long)obj->Construct((volatile long*)this);
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_140849150  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterOffensive>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterOffensive@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemStaff@@VCombatMagicCasterOffensive@@)
// sub_140849150: allocate 0x50-byte CombatInventoryItemMagicT copy of *a1 (base ctor + field copy + vtable install), returns null on alloc failure.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemStaff_CombatMagicCasterOffensive() {
    SKD_FN(140849150);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatInventoryItemMagicT* alloc = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
        CombatInventoryItemMagicT* obj = alloc;  // src: GUESS (medium)
        if (!alloc)
            return 0;
        CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)alloc, this);
        const Struct_14083ca40_srcBytes* src = (Struct_14083ca40_srcBytes*)this;  // src: GUESS (medium)
        CombatInventoryItemMagicT* dst = obj;  // src: GUESS (low)
        (*(void**)dst) = CombatInventoryItemMagic_vftable;
        *(unsigned int*)&dst->minRange = src->unk30;
        *(unsigned int*)&dst->maxRange = src->unk34;
        *(unsigned int*)&dst->tacticalDuration = src->unk38;
        *(unsigned int*)&dst->power = src->unk3C;
        *(unsigned int*)&dst->currentAV = src->unk40;
        *(unsigned long long*)&dst->effect = src->unk48;
        (*(void**)dst) = CombatInventoryItemMagicT_CombatInventoryItemStaff_CombatMagicCasterOffensive_vftable;
        return obj;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140849210  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterOffensive>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; the LE vtable of the class has the same number of slots and this function there; 26 of 26 other sourced functions in this slot have the name)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemStaff_CombatMagicCasterOffensive(CombatController* item /* src: GUESS (low) (passed to sub_140561300) */) {
    SKD_FN(140849210);
    return CombatInventoryItemMagic_CheckShouldEquip() && !(unsigned char)CombatController_IsFleeing((char*)item);
}

// sub_1408492a0  name: CombatInventoryItemMagicT<CombatInventoryItemStaff,CombatMagicCasterOffensive>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_1408492a0: deleting-dtor wrapper; runs CII dtor, frees 0x50-byte block if flag bit0 set, returns self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemStaff_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408492a0);
    CII* self /* src: GUESS (high) */ = (CII*)this;
    CombatInventoryItem_dtor_2cd30(self);
    // bit0 = free the storage after destruction (deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x50);
    return (CombatInventoryItemMagicT*)self;
}

// sub_1408493b0  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterOffensive>::CreateCaster  // src: LE_MAP (by vtable slot, confidence: high: slot 0x15 of CombatInventoryItemMagic; the LE vtable of the class has the same number of slots and this function there; 60 of 60 other sourced functions in this slot have the name)
// sub_1408493b0: lazy-init MM allocation of 0x30 bytes + construct via sub_14084ca70, else return 0
long long CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemShout_CombatMagicCasterOffensive() {
    SKD_FN(1408493b0);
    try {
        Opaque_1408493b0_newObj* newObj;  // src: GUESS (medium) newly allocated 0x30-byte object
        // one-time MM init guard: DAT_14369ac98 == 2 means already initialised
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        newObj = (Opaque_1408493b0_newObj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, 0);
        if (newObj)
            return (long long)((CombatMagicCasterOffensive*)newObj)->Construct((volatile long*)this);
        else
            return 0;
    } catch (...) {
        throw;
    }
}

// sub_140849430  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterOffensive>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterOffensive@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemShout@@VCombatMagicCasterOffensive@@)
// Clone CombatInventoryItemMagic from src into a fresh 0x50-byte MM allocation; returns it or null.
void* CombatInventoryItemMagicT::Clone_CombatInventoryItemShout_CombatMagicCasterOffensive() {
    SKD_FN(140849430);
    CombatInventoryItemMagicT* const self_ = this;  // src: GUESS (medium) same object as this, used for the typed effect read
    CombatInventoryItemMagicT* src = this;  // src: GUESS (medium) same object as the parameter, read as bytes
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        Struct_14083ca40_obj* clone = (Struct_14083ca40_obj*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, 0);  // src: GUESS (medium) allocation for the copy
        if (!clone)
            return 0;
        ((CombatInventoryItem*)clone)->Construct_14082cc90(this);  // src: GUESS (low)
        clone->unk00 = CombatInventoryItemMagic_vftable;
        clone->unk30 = (*(uint32_t*)&src->minRange);
        clone->unk34 = (*(uint32_t*)&src->maxRange);
        clone->unk38 = (*(uint32_t*)&src->tacticalDuration);
        clone->unk3C = (*(uint32_t*)&src->power);
        clone->unk40 = (*(uint32_t*)&src->currentAV);
        clone->unk48 = (uint64_t)self_->effect;
        clone->unk00 = CombatInventoryItemMagicT_CombatInventoryItemShout_CombatMagicCasterOffensive_vftable;  // final vtable overrides the first one set above
        return clone;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// sub_140849580  name: CombatInventoryItemMagicT<CombatInventoryItemShout,CombatMagicCasterOffensive>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// Scalar deleting destructor: runs dtor sub_14082cd30; if (flags & 1) frees 0x50-byte block; returns this.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemShout_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140849580);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x50);
    return this;
}

// sub_140849620  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterOffensive>::CreateCaster  // src: FO4_PDB (CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterOffensive>::CreateCaster, vtable sim 0.71)
// sub_140849620: lazily init MM singleton, allocate 0x30 bytes, and forward to sub_14084ca70 (0 if alloc fails).
__int64 CombatInventoryItemMagicT::CreateCaster_CombatInventoryItemMagic_CombatMagicCasterOffensive() {
    SKD_FN(140849620);
    try {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        CombatMagicCasterOffensive* allocated = (CombatMagicCasterOffensive*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x30, 0, false);  // src: GUESS (medium) 0x30-byte block passed on as obj
        if (allocated)
            return (__int64)allocated->Construct((volatile long*)this);  // likely CombatMagicCasterOffensive ctor on the new block
        return 0;
    } catch (...) {
        throw;
    }
}

// sub_1408496a0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterOffensive>::Clone  // src: LE_MAP (?Clone@?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterOffensive@@@@UBEPAV1@XZ, matched by vtable slot 0xd of ?$CombatInventoryItemMagicT@VCombatInventoryItemMagic@@VCombatMagicCasterOffensive@@)
// Allocates a 0x50-byte CombatInventoryItemMagic copied from a1 (base copy + field copy), returns it or null.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::Clone_CombatInventoryItemMagic_CombatMagicCasterOffensive() {
    SKD_FN(1408496a0);
    const CII* srcItem /* src: GUESS (medium) */ = (const CII*)this;
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    CombatInventoryItemMagicT* clone = (CombatInventoryItemMagicT*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x50, 0, false);  // src: GUESS (medium)
    if (!clone)
        return nullptr;
    CombatInventoryItem_ctor_2cc90((CombatInventoryItem*)clone, (void*)srcItem);  // src: GUESS (low)
    const Struct_14083ca40_srcBytes* srcBytes = (Struct_14083ca40_srcBytes*)srcItem;  // raw view for field-by-field copy (src: GUESS (low))
    (*(void**)(clone)) = CombatInventoryItemMagic_vftable;  // temporary base vtable while copying
    *(unsigned*)&clone->minRange = srcBytes->unk30;
    *(unsigned*)&clone->maxRange = srcBytes->unk34;
    *(unsigned*)&clone->tacticalDuration = srcBytes->unk38;
    *(unsigned*)&clone->power = srcBytes->unk3C;
    *(unsigned*)&clone->currentAV = srcBytes->unk40;
    *(unsigned long long*)&clone->effect = srcBytes->unk48;
    (*(void**)(clone)) = CombatInventoryItemMagicT_CombatInventoryItemMagic_CombatMagicCasterOffensive_vftable;  // final vtable for this class
    return clone;  // src: GUESS (low)
}

// sub_140849760  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterOffensive>::CheckShouldEquip  // src: LE_MAP (by vtable slot, confidence: high: slot 0xf of CombatInventoryItem; 18 of 18 other functions with a known name in this slot have it; the LE vtable of the class too)
// sub_140849760: returns sub_14082e880() && !sub_140561300(a2)
bool CombatInventoryItemMagicT::CheckShouldEquip_CombatInventoryItemMagic_CombatMagicCasterOffensive(CombatController* controller /* src: GUESS (low) (header CheckBusy takes a void* controller) */) {
    SKD_FN(140849760);
    return CombatInventoryItemMagic_CheckShouldEquip() && !(unsigned char)CombatController_IsFleeing((char*)controller);
}

// sub_1408497f0  name: CombatInventoryItemMagicT<CombatInventoryItemMagic,CombatMagicCasterOffensive>::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of NiRefObject; the LE vtable of the class has the same number of slots and this function there; 480 of 480 other sourced functions in this slot have the name)
// sub_1408497f0: CII-style wrapper; calls sub_14082cd30(self), then if (flag&1) sub_1415a743c(self, 0x50) (sized free), returns self.
CombatInventoryItemMagicT* CombatInventoryItemMagicT::DeletingDtor_CombatInventoryItemMagic_CombatMagicCasterOffensive(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1408497f0);
    CombatInventoryItem_dtor_2cd30((CII*)this);
    // bit 0 requests freeing this with its 0x50-byte size
    if (flags & 1)
        operator_delete_sized(this, 0x50);
    return this;
}
