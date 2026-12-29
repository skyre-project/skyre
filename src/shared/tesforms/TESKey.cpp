// TESKey: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESKey.h
#include "types/TESObjectMISC.h"
#include "types/TESKey.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
struct BGSDefaultObjectManager;
struct TESForm;
struct TESObjectMISC;
extern "C" TESObjectMISC* TESObjectMISC_ctor(TESObjectMISC* p);  // 1402866c0
extern "C" unsigned int TESForm_SetInitialized(TESForm* a, void* b);  // 1401e60b0
extern "C" char DAT_1418123f0[];
extern "C" char DAT_1418126a8[];
extern "C" char DAT_1418126e0[];
extern "C" char DAT_141812720[];
extern "C" char DAT_141812760[];
extern "C" char DAT_141812788[];
extern "C" char DAT_1418127b0[];
extern "C" char DAT_1418127d8[];
extern "C" char DAT_141812800[];
extern "C" char DAT_141812828[];
extern "C" void TESForm_ClearData();  // 1401e36b0
extern "C" void* TESObjectMISC_dtor_86830(TESObjectMISC* self);  // 140286830
extern "C" int DAT_14219deb8;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_14219d180[];
extern "C" char DAT_14219de01;
extern "C" long long DAT_14219d7a8;
extern "C" BGSDefaultObjectManager* BGSDefaultObjectManager_ctor(void* self);  // 14031b830
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void dtor_14173c080(void);
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140270cb0  name: TESKey::TESKey  // src: LE_MAP (??0TESKey@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TESKey ctor: base init, per-slot vtable stores, flag byte at +0x1A, then sub_1401e60b0(this, true); returns this.
TESKey* TESKey::Construct() {
    SKD_FN(140270cb0);
    try {
        ::TESObjectMISC_ctor(this);
        (*(void**)this) = TESKey_vftable;
        (*(void**)&static_cast<TESFullName&>(*this)) = TESKey_vftable_TESFullName;
        (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESKey_vftable_TESModelTextureSwap;
        (*(void**)&static_cast<TESIcon&>(*this)) = TESKey_vftable_TESIcon;
        (*(void**)&static_cast<TESValueForm&>(*this)) = TESKey_vftable_TESValueForm;
        (*(void**)&static_cast<TESWeightForm&>(*this)) = TESKey_vftable_TESWeightForm;
        (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESKey_vftable_BGSDestructibleObjectForm;
        (*(void**)&static_cast<BGSMessageIcon&>(*this)) = TESKey_vftable_BGSMessageIcon;
        (*(void**)&static_cast<BGSPickupPutdownSounds&>(*this)) = TESKey_vftable_BGSPickupPutdownSounds;
        (*(void**)&static_cast<BGSKeywordForm&>(*this)) = TESKey_vftable_BGSKeywordForm;
        this->formType = 0x2D;  // flag byte at +0x1A, set after base init
        TESForm_SetInitialized(this, (char*)1);
        return this;
    } catch (...) {
        throw;
    }
}

// sub_140270d70  name: TESKey::~TESKey  // src: LE_MAP (??1TESKey@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140270d70: multi-base ctor; stores 10 vtable pointers, calls base init, tail-calls sub_140286830(this).
void* TESKey::Destruct() {
    SKD_FN(140270d70);
    // Each secondary base's vtable pointer is stored at its subobject offset.
    (*(void**)this) = TESKey_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESKey_vftable_TESFullName;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESKey_vftable_TESModelTextureSwap;
    (*(void**)&static_cast<TESIcon&>(*this)) = TESKey_vftable_TESIcon;
    (*(void**)&static_cast<TESValueForm&>(*this)) = TESKey_vftable_TESValueForm;
    (*(void**)&static_cast<TESWeightForm&>(*this)) = TESKey_vftable_TESWeightForm;
    (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESKey_vftable_BGSDestructibleObjectForm;
    (*(void**)&static_cast<BGSMessageIcon&>(*this)) = TESKey_vftable_BGSMessageIcon;
    (*(void**)&static_cast<BGSPickupPutdownSounds&>(*this)) = TESKey_vftable_BGSPickupPutdownSounds;
    (*(void**)&static_cast<BGSKeywordForm&>(*this)) = TESKey_vftable_BGSKeywordForm;
    try {
        TESForm_ClearData();
    } catch (...) {
        throw;
    }
    return TESObjectMISC_dtor_86830(this);
}

// sub_140270e20  name: TESKey::GetDefaultKeyword  // src: COMMONLIB (vtable slot 0x5: [[nodiscard]] BGSKeyword* GetDefaultKeyword() const override)
// sub_140270e20: TLS-gated one-time init of a static object (ctor + atexit dtor), returns cached qword.
long long TESKey::GetDefaultKeyword_140270e20() {
    SKD_FN(140270e20);
    try {
        if (Papyrus_ObjectReference_Say_guard > *(int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x2A08)) {
            crt_Init_thread_header(&Papyrus_ObjectReference_Say_guard);
            if (Papyrus_ObjectReference_Say_guard == -1) {
                BGSDefaultObjectManager_ctor(g_BGSDefaultObjectManager);
                crt_atexit(dtor_14173c080);
                crt_Init_thread_footer(&Papyrus_ObjectReference_Say_guard);
            }
        }
    } catch (...) {
        throw;
    }
    return g_TESKey_GetDefaultKeyword_flag ? g_TESKey_GetDefaultKeyword_qword : 0;
}

// sub_140270f50  name: TESKey::~TESKey  // src: COMMONLIB (vtable slot 0x0: ~TESKey() override)
TESKey* TESKey::DeletingDtor(unsigned int flag) {
    SKD_FN(140270f50);
    (*(void**)this) = TESKey_vftable;
    (*(void**)&static_cast<TESFullName&>(*this)) = TESKey_vftable_TESFullName;
    (*(void**)&static_cast<TESModelTextureSwap&>(*this)) = TESKey_vftable_TESModelTextureSwap;
    (*(void**)&static_cast<TESIcon&>(*this)) = TESKey_vftable_TESIcon;
    (*(void**)&static_cast<TESValueForm&>(*this)) = TESKey_vftable_TESValueForm;
    (*(void**)&static_cast<TESWeightForm&>(*this)) = TESKey_vftable_TESWeightForm;
    (*(void**)&static_cast<BGSDestructibleObjectForm&>(*this)) = TESKey_vftable_BGSDestructibleObjectForm;
    (*(void**)&static_cast<BGSMessageIcon&>(*this)) = TESKey_vftable_BGSMessageIcon;
    (*(void**)&static_cast<BGSPickupPutdownSounds&>(*this)) = TESKey_vftable_BGSPickupPutdownSounds;
    (*(void**)&static_cast<BGSKeywordForm&>(*this)) = TESKey_vftable_BGSKeywordForm;
    TESForm_ClearData();
    TESObjectMISC_dtor_86830(this);
    if (flag & 1)
        operator_delete_sized(this, 0x100);
    return this;
}
