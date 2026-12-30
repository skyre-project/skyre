// TESLoadScreen: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESLoadScreen.h
#include "types/BaseFormComponent.h"
#include "types/TESModel.h"
#include "types/TESLoadScreenNIFData.h"
#include "types/TESForm.h"
#include "types/TESLoadScreen.h"
#include "types/TESFile.h"
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140341680_nifRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140341680_nifRecord {
    unsigned char _pad_0[0x30];
    unsigned char model[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140341680_nifRecord) == 0x38, "Struct_140341680_nifRecord layout");
}

namespace {
// Struct_1403417e0_nifLink: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403417e0_nifLink {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1403417e0_nifLink) == 0x18, "Struct_1403417e0_nifLink layout");
}

namespace {
// Struct_1403417e0_base: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1403417e0_base {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1403417e0_base) == 0x28, "Struct_1403417e0_base layout");
}

// Opaque_1403414c0_castResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403414c0_castResult;
extern "C" unsigned int TESForm_SetInitialized(char* a, char* b);  // 1401e60b0
extern "C" void* BGSLocalizedString_ctor(void* self);  // 14020d030
extern "C" char* TESCondition_ctor(char* a);  // 1404a67f0
extern "C" char DAT_14183a4c8[];
struct BSStringPool__Entry;
struct Node;
extern "C" void TESCondition_ClearAllConditionItems(void** listHead) throw(...);  // 1404a6d90
extern "C" void TESForm_ClearData(void* self) throw(...);  // 1401e36b0
extern "C" void TESCondition_dtor(Node** list) throw(...);  // 1404a6810
extern "C" void BSFixedString_Release(clib::BSFixedString* str) throw(...);  // 140eb1100
extern "C" void TESCondition_InitItem(char* a, TESForm* b);  // 1404a6940
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" TESFile* TESForm_GetFile(TESForm* form, int n);  // 1401e5ae0
extern "C" void TESForm_AddCompileIndex(unsigned* hdr, TESFile* ctx);  // 1401e6d00
extern "C" void TESModel_dtor_ea9e0(void** self);  // 1401ea9e0
extern "C" void operator_delete_sized(void* block, unsigned int size) throw(...);  // 1415a743c
extern "C" void* RTDynamicCast_a97da(void* obj, long zero, void* from, void* to, int flags);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420df6e0[];
extern "C" float DAT_1418121c8;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// sub_140340dd0  name: TESLoadScreen::TESLoadScreen  // src: LE_MAP (??0TESLoadScreen@@QAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Constructs TESLoadScreen-style object: base ctor, vptr, member ctors, state byte, post-init call.
long long TESLoadScreen::Construct() {
    SKD_FN(140340dd0);
    try {
        this->TESForm::Construct();
        // vptr is set after the base ctor runs
        (*(void**)this) = TESLoadScreen_vftable;
        TESCondition_ctor((char*)&this->conditions);
        this->loadNIFData = 0;
        BGSLocalizedString_ctor(&this->loadingText);
        // state byte at formType (0x1A)
        this->formType = 0x51;
        TESForm_SetInitialized((char*)this, (char*)1);
        return ((long long)this);
    } catch (...) {
        throw;
    }
}

// sub_140340e30  name: TESLoadScreen::~TESLoadScreen  // src: LE_MAP (??1TESLoadScreen@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// TESLoadScreen dtor (vptr reset, member release, sub-object dtors, tail to sub_1401e3350)
void TESLoadScreen::Destruct() {
    SKD_FN(140340e30);
    (*(void**)this) = TESLoadScreen_vftable;
    TESCondition_ClearAllConditionItems((void**)&this->conditions);
    TESLoadScreenNIFData* m = this->loadNIFData;  // src: GUESS (medium)
    if (m) {
        void* o = &m->nifLink;  // src: GUESS (low)
        (*(void (**)(void*))(*(char**)o + 0x10))(o);
    }
    TESForm_ClearData(this);
    BSFixedString_Release(&this->loadingText);
    TESCondition_dtor((Node**)&this->conditions);
    this->TESForm::Destruct();
}

// sub_140340ec0  name: TESLoadScreen::ClearData  // src: COMMONLIB (vtable slot 0x5: void ClearData() override)
// sub_140340ec0: release child at +0x20, optional vcall on +0x28 object, then tail-call nullsub with this
void TESLoadScreen::ClearData() {
    SKD_FN(140340ec0);
    // +0x20 is the conditions container; ClearSinglyLinkedNodes releases its nodes
    TESCondition_ClearAllConditionItems((void**)&this->conditions);
    TESLoadScreenNIFData* nifData = this->loadNIFData;  // src: GUESS (medium)
    if (nifData)
        ((TESModel*)&nifData->nifLink)->ClearDataComponent();  // src: GUESS (confidence: medium) (read off the code: vcall TESModel)
    TESForm_ClearData(this);
}

// sub_1403414c0  name: TESLoadScreen::InitItemImpl  // src: COMMONLIB (vtable slot 0x13: void InitItemImpl() override)
// Gated form lookup: if flag bit 3 is clear, resolve the cached form via RTTI cast, free and clear on failure, then call sub_1401e60b0(a1,1).
long long TESLoadScreen::InitItemImpl_1403414c0() {
    SKD_FN(1403414c0);
    s64 formFlagBits = this->formFlags >> 3;  // src: GUESS (low)
    if ((this->formFlags & 8) == 0) {
        TESCondition_InitItem((char*)&this->conditions, this);
        TESLoadScreenNIFData* nifHeader = this->loadNIFData;  // src: GUESS (low)
        if (nifHeader) {
            unsigned uitempint /* name src: FO4_PDB */ = *(unsigned*)nifHeader;  // name was: formKey (GUESS medium)
            if (uitempint) {
                TESFile* compileFile = TESForm_GetFile(this, -1);  // src: GUESS (low)
                TESForm_AddCompileIndex(&uitempint, compileFile);
                TESForm* resolvedForm = TESForm_GetFormByNumericID(uitempint);  // src: GUESS (medium)
                Opaque_1403414c0_castResult* castResult = (Opaque_1403414c0_castResult*)RTDynamicCast_a97da(resolvedForm, 0, TESForm_TypeDescriptor, TESObjectSTAT_TypeDescriptor, 0);  // src: GUESS (medium)
                nifHeader->nifPath = castResult;
                if (!castResult) {
                    TESLoadScreenNIFData* nifData = this->loadNIFData;  // src: GUESS (low)
                    if (nifData) {
                        TESModel_dtor_ea9e0(&nifData->nifLink);
                        operator_delete_sized(nifData, 0x50);
                    }
                    this->loadNIFData = nullptr;
                }
            }
        }
        return TESForm_SetInitialized((char*)this, (char*)1);
    }
    return formFlagBits;  // src: GUESS (low)
}

// sub_1403415c0  name: TESLoadScreen::GetNIFRotation  // src: GUESS (confidence: low) (reads three int16 degree angles from loadNIFData, converts to radians, else default vector)
// sub_1403415c0 -- (self, float out[3]): converts the three int16 angles (degrees) at +0xc/+0xe/+0x10 of the
// object at +0x28 to radians (x DAT_1418121c8) into out[0..2]; with no such object, copies the default
// vector DAT_14331c458/5c/60.
void TESLoadScreen::GetNIFRotation(float* out /* src: GUESS (medium) */) {
    SKD_FN(1403415c0);
    TESLoadScreenNIFData* nifData = this->loadNIFData;  // src: GUESS (medium) -- loadNIFData object, raw bytes
    if (!nifData) {
        out[0] = NiPoint3_ZERO;
        out[1] = g_HighProcessData_ctor_float;
        out[2] = g_HighProcessData_ctor_float_2;
        return;
    }
    float k = kFloat_0p01745329;  // src: GUESS (medium) -- pi/180 scale factor
    float x = (float)(short)nifData->offsetX;  // src: GUESS (medium) -- first angle, degrees
    out[0] = x;
    float xs = x * k;  // src: GUESS (medium) -- x in radians
    nifData = this->loadNIFData;
    float y = (float)(short)nifData->offsetY;  // src: GUESS (medium) -- second angle, degrees
    out[1] = y;
    nifData = this->loadNIFData;
    float ys = y * k;  // src: GUESS (medium) -- y in radians
    int zi = (short)nifData->scaleX;  // src: GUESS (medium) -- third angle, degrees
    // out[0..1] are overwritten with the radian values once all three angles are read
    out[1] = ys;
    out[0] = xs;
    out[2] = (float)zi * k;
}

// sub_140341680  name: TESLoadScreen::GetLoadNIF  // src: FO4_PDB (?GetLoadNIF@TESLoadScreen@@QEBAPEBVTESModel@@XZ, best candidate within its source file (tools: small pool), confidence: low: score 7.8, 5.3 above the next one)
// sub_140341680 -- returns a pointer to the sub-object at +0x30 of the record pointed to by *(self+0x28), or
// null when either link is null.
char* TESLoadScreen::GetLoadNIF() {
    SKD_FN(140341680);
    TESLoadScreenNIFData* nifLink = this->loadNIFData;  // src: GUESS (medium) pointer slot read from loadNIFData
    if (!nifLink)
        return 0;
    Struct_140341680_nifRecord* nifRecord = (Struct_140341680_nifRecord*)nifLink->nifPath;  // src: GUESS (medium) record pointed to by the link
    return nifRecord ? (char*)&nifRecord->model : 0;
}

namespace {
// the base-class part of the teardown: TESForm's destructor, run after the members are released
struct DtorBase1403417e0 {
    ~DtorBase1403417e0() { ((TESForm*)this)->TESForm::Destruct(); }
};
// the body of TESLoadScreen's destructor: vptr, member release; the base part follows it
struct DtorBody1403417e0 : DtorBase1403417e0 {
    ~DtorBody1403417e0() {
        *(void**)this = TESLoadScreen_vftable;
        TESLoadScreen* self = (TESLoadScreen*)this;
        TESCondition_ClearAllConditionItems((void**)&self->conditions);
        TESLoadScreenNIFData* loadData = self->loadNIFData;  // src: GUESS (medium) loadNIFData holder
        if (loadData) {
            void* o = &loadData->nifLink;
            (*(void (**)(void*))(*(char**)o + 0x10))(o);
        }
        TESForm_ClearData(self);
        BSFixedString_Release(&self->loadingText);
        TESCondition_dtor((Node**)&self->conditions);
    }
};
}

// sub_1403417e0  name: TESLoadScreen::~TESLoadScreen  // src: COMMONLIB (vtable slot 0x0: ~TESLoadScreen() override)
// TESLoadScreen scalar deleting teardown (vtable set, member cleanup, optional sized delete 0x38).
// body: MUDCRAB (unmapped/support/Obj3417e0.cpp)
TESLoadScreen* TESLoadScreen::DeletingDtor(unsigned int destroyFlags /* src: GUESS (medium) */) noexcept {
    SKD_FN(1403417e0);
    ((DtorBody1403417e0*)this)->~DtorBody1403417e0();
    if (destroyFlags & 1)
        operator_delete_sized(this, 0x38);
    return this;
}

// sub_140341670  name: TESLoadScreen::IsDefaultLoadScreen  // src: FO4_PDB (?IsDefaultLoadScreen@TESLoadScreen@@QEBA_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 3.6 above the next one)
bool TESLoadScreen::IsDefaultLoadScreen() {
    SKD_FN(140341670);
    return this->conditions.head == nullptr;
}
