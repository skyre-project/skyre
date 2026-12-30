// SettingT: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SettingT.h
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/Setting.h"
#include "types/INISettingCollection.h"
#include "types/SettingT.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140329ca0_this_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140329ca0_this_b {
    unsigned char _pad_0[0x18];
    unsigned char setting[0x8];  // 18  src: GUESS (low)
};
}

namespace {
// Struct_140329ca0_this: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140329ca0_this {
    unsigned char _pad_0[0x18];
    void* vtableVtbl;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140329ca0_this) == 0x20, "Struct_140329ca0_this layout");
}

namespace {
// Struct_140329ad0_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140329ad0_this {
    unsigned char _pad_0[0x18];
    void* floatSetting;                        // 18  src: GUESS (medium)
    unsigned int floatValue;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    char* floatName;                        // 28  src: GUESS (medium)
    unsigned char nameBuffer[0xF];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char floatNameBuffer[0x1];           // 3F  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140329ad0_this) == 0x40, "Struct_140329ad0_this layout");
}

namespace {
// Struct_1410a1b10_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410a1b10_this {
    unsigned char _pad_0[0x20];
    unsigned int isInitialized;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    char* jobQueue;                        // 28  src: GUESS (medium)
    void* refObject;                        // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1410a1b10_this) == 0x38, "Struct_1410a1b10_this layout");
}
struct Opaque_140329ca0_vtable;

namespace {
// Struct_1410a1b10_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410a1b10_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1410a1b10_tlsData) == 0x60, "Struct_1410a1b10_tlsData layout");
}
struct Setting;
extern "C" char DAT_1417ee3f8[];
extern "C" void* SettingT_INISettingCollection_InitCollection(void);  // 14019d780
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417efb70[];
extern "C" INISettingCollection* SettingT_INIPrefSettingCollection_InitCollection();  // 1401b5310
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char DAT_141834be0[];
extern "C" void* DAT_14207e3a0;
extern "C" void* DAT_14207e3a8;
extern "C" void* DAT_14207e3b0;
extern "C" int DAT_1431df740;
extern "C" unsigned int DAT_14369a278;
namespace {
struct TagScope {
    unsigned* slot;
    unsigned old;
    TagScope(unsigned* p) : slot(p), old(*p) { *p = 0x66; }
    ~TagScope() { *slot = old; }
};
}
struct RefObj;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_14326fb78;
extern "C" char vtbl_1417ee3f8[];
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkJobQueue_dtor(void* self);  // 140bf86f0
namespace {
struct SettingBase {
    void* unk00;                        // 00
    unsigned char setting[0x18];        // 08  Setting; src: SHAPE
    __forceinline ~SettingBase() {
        *(void**)setting = vtbl_1417ee3f8;
        void* col = SettingT_INISettingCollection_InitCollection();
        ((void (*)(void*, void*))(*(const INISettingCollection_vtbl**)col)->RemoveSetting)(col, (char*)setting);  // class: GUESS (confidence: medium) (read, not recorded)
        ((Setting*)setting)->Destroy();
    }
};
}

// sub_1401925e0  name: SettingT<INISettingCollection>::`scalar deleting destructor'  // src: LE_MAP (??_G?$SettingT@VINISettingCollection@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$SettingT@VINISettingCollection@@)
// SettingT<INISettingCollection> deleting-style dtor: reset vtable, release owned setting, optionally free (size 0x18).
SettingT* SettingT::DeletingDtor_INISettingCollection(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1401925e0);
    *(char**)this = SettingT_INISettingCollection_vftable;
    INISettingCollection* manager = (INISettingCollection*)SettingT_INISettingCollection_InitCollection();  // src: GUESS (low) manager fetched from global getter
    manager->RemoveSetting(this);
    ((Setting*)this)->Destroy();
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}

// sub_14019ed00  name: SettingT<INIPrefSettingCollection>::`scalar deleting destructor'  // src: LE_MAP (??_G?$SettingT@VINIPrefSettingCollection@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$SettingT@VINIPrefSettingCollection@@)
// SettingT<INIPrefSettingCollection> scalar deleting destructor
void* SettingT::DeletingDtor_INIPrefSettingCollection(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14019ed00);
    Setting* self /* src: GUESS (high) */ = (Setting*)this;
    *(char**)self = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* collection = (INISettingCollection*)((void* (*)(void*))SettingT_INIPrefSettingCollection_InitCollection)(self);  // src: GUESS (low)
    collection->RemoveSetting(self);
    self->Destroy();
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;
}

// sub_140329ad0  name: SettingT::SettingT  // src: GUESS (confidence: low) (returns `this`-like entry, sets vtable at offset 0, registers two INIPref settings via GetSingleton )
// Builds two INIPref setting-collection entries (sprintf_s-formatted names, vtable 0x1417efb70) and calls their vtable slot 8 under a TLS tag.
SettingT* SettingT::Construct_140329ad0() {
    SKD_FN(140329ad0);
    crt_sprintf_s_18990((char*)((Struct_140329ad0_this*)this)->nameBuffer, 0xF, str_SIS, g_pszuID, g_SettingT_ctor_count, g_pszAudioMenu);  // src: GUESS (low)
    this->name = (char*)((Struct_140329ad0_this*)this)->nameBuffer;
    *(int*)&this->data = 0;
    *(void**)this = SettingT_INIPrefSettingCollection_vftable;
    {
        char* tls = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        TagScope g((unsigned*)(tls + 0x768));  // src: GUESS (low)
        INISettingCollection* iniCollection = SettingT_INIPrefSettingCollection_InitCollection();  // src: GUESS (medium)
        iniCollection->InsertSetting(this);
    }
    crt_sprintf_s_18990((char*)((Struct_140329ad0_this*)this)->floatNameBuffer, 0x10, str_SIS, g_pszfVal, g_SettingT_ctor_count, g_pszAudioMenu);  // src: GUESS (low)
    ((Struct_140329ad0_this*)this)->floatName = (char*)((Struct_140329ad0_this*)this)->floatNameBuffer;
    ((Struct_140329ad0_this*)this)->floatValue = 0x3F800000u;
    ((Struct_140329ad0_this*)this)->floatSetting = SettingT_INIPrefSettingCollection_vftable;
    {
        char* tls = ((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (medium)
        TagScope g((unsigned*)(tls + 0x768));  // src: GUESS (low)
        INISettingCollection* iniCollection = SettingT_INIPrefSettingCollection_InitCollection();  // src: GUESS (medium)
        iniCollection->InsertSetting(&((Struct_140329ad0_this*)this)->floatSetting);
    }
    g_SettingT_ctor_count++;
    return this;  // src: GUESS (low)
}

// sub_140329c60  name: SettingT::~SettingT  // src: GUESS (confidence: high) (sets vptr, removes self from INIPref singleton, then tail-calls base dtor)
// sub_140329c60: set SettingT<INIPrefSettingCollection> vptr, call vfunc+0x10 on singleton, tail-call sub_140fc2320.
void SettingT::Destruct() {
    SKD_FN(140329c60);
    Setting* self = (Setting*)this;
    *(void**)self = SettingT_INIPrefSettingCollection_vftable;
    INISettingCollection* singleton = SettingT_INIPrefSettingCollection_InitCollection();  // src: GUESS (medium)
    // vtbl slot 2 (+0x10) is RemoveSetting
    singleton->RemoveSetting(self);
    self->Destroy();
}

// sub_140329ca0  name: SettingT::SettingT  // src: GUESS (confidence: medium) (sets vftable on self, then calls INIPrefSettingCollection::GetSingleton and RemoveSetting twice, typ)
// Constructs a SettingT<INIPrefSettingCollection> object: sets vftable, runs singleton virtual init on the embedded and outer settings.
void SettingT::Construct_140329ca0() {
    SKD_FN(140329ca0);
    try {
        Opaque_140329ca0_vtable* vtable = (Opaque_140329ca0_vtable*)SettingT_INIPrefSettingCollection_vftable;  // src: GUESS (medium) vftable of the constructed object
        ((Struct_140329ca0_this*)this)->vtableVtbl = vtable;  // embedded setting at +0x18, past SettingT's declared size
        INISettingCollection* coll = SettingT_INIPrefSettingCollection_InitCollection();  // src: GUESS (medium) singleton collection
        coll->RemoveSetting((void**)this + 3);
        ((Setting*)&((Struct_140329ca0_this_b*)((void**)this))->setting[0])->Destroy();
        (*(void**)this) = vtable;
        INISettingCollection* outerColl = SettingT_INIPrefSettingCollection_InitCollection();  // src: GUESS (medium) singleton collection
        outerColl->RemoveSetting(this);
        ((Setting*)this)->Destroy();
    } catch (...) {
        throw;
    }
}

// sub_1410a1b10  name: SettingT::Shutdown  // src: GUESS (confidence: low) (releases buffer and refcounted object, unregisters setting, nulls global singleton DAT_14326fb78)
// sub_1410a1b10: destroy manager fields under TLS tag 0x2F, unregister INI setting, and clear singleton
void SettingT::Shutdown() {
    SKD_FN(1410a1b10);
    SettingBase* base = (SettingBase*)this;  // src: GUESS (medium)
    (void)base;

    unsigned* tlsSlot = &core1_tlsAllocTag;  // src: GUESS (high)
    unsigned prevTag = *tlsSlot;  // src: GUESS (medium)
    *tlsSlot = 0x2F;

    if (((Struct_1410a1b10_this*)this)->isInitialized != 0) {
        char* buf = ((Struct_1410a1b10_this*)this)->jobQueue;  // src: GUESS (medium)
        if (buf) {
            hkJobQueue_dtor(buf);
            // per-thread allocator table lookup; slot 11 holds the allocator
            hkMemoryRouter* tlsData = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
            hkMemoryAllocator* allocator = tlsData->heap;  // src: GUESS (medium)
            allocator->blockFree(buf, 0x420);
        }
        ((Struct_1410a1b10_this*)this)->jobQueue = nullptr;

        RefObj* refObj = (RefObj*)((Struct_1410a1b10_this*)this)->refObject;  // src: GUESS (medium)
        if (refObj)
            hkReferencedObject_RemoveReference(refObj);
        ((Struct_1410a1b10_this*)this)->refObject = nullptr;
    }

    ((Struct_1410a1b10_this*)this)->isInitialized = 0;
    *tlsSlot = prevTag;

    base->SettingBase::~SettingBase();
    bhkMultithreadedSystem_pInstance = nullptr;
}
