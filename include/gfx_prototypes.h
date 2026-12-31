// gfx_prototypes.h -- the constructors of the prototypes of ActionScript's classes, GAS..Proto. Scaleform has them inline: they are both
// functions of their own and part of GAS..CtorFunction::Register (gfx_register.h). Names: src: SCALEFORM_SDK where not marked otherwise
#pragma once
#include "global_names.h"
#include "gfx_prototype.h"
#include "gfx_text.h"

extern "C" void GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0: an empty GString in the heap of the object
extern "C" void GFxValue_ctor_fcc30(void* self, GMemoryHeap* heap);  // 140cfcc30: an empty GStringDH
extern "C" void GFxStaticTextSnapshotData_ctor(void* self);  // 140e07fb0

extern "C" gfx::Value* GASValue_ctor_0bc20(gfx::Value* self, gfx::StringContext* strings, void (*function)(const gfx::FunctionCall*));  // 140d0bc20: the value of a native function
extern "C" void LoadVars_Load(const gfx::FunctionCall* call);  // 140d87af0

namespace gfx {

// ---- Color ----

struct ColorMembers {  // of GASColorObject, after those of GASObject
    NullPointer character;  // 68  the one whose colour it changes
};
using ColorPrototype = PrototypeOf<ColorMembers>;
static_assert(offsetof(ColorPrototype, part) == 0x70, "GASColorObject layout");
extern "C" char vtbl_141a30860[], vtbl_141a308a8[];  // GASColorObject
extern "C" char vtbl_141a30950[], vtbl_141a30998[], vtbl_141a30a40[];  // GASPrototype<GASColorObject>
extern "C" char vtbl_141a30a48[], vtbl_141a30a90[], vtbl_141a30b38[];  // GASColorProto
extern "C" char DAT_141a307e0[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline ColorPrototype* ConstructColorPrototype(ColorPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a30860, vtbl_141a308a8);
    new (&self->character) NullPointer;
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {vtbl_141a30950, vtbl_141a30998, vtbl_141a30a40});

    InitPrototype(self, strings, {vtbl_141a30a48, vtbl_141a30a90, vtbl_141a30b38}, DAT_141a307e0, kDontEnumerate, &flags);
    return self;
}

// ---- Matrix ----

using MatrixPrototype = PrototypeOf<NoMembers>;
extern "C" char DAT_141a30df8[], DAT_141a30e40[];  // GASMatrixObject
extern "C" char DAT_141a30ee8[], DAT_141a30f30[], DAT_141a30fd8[];  // GASPrototype<GASMatrixObject>
extern "C" char DAT_141a30fe0[], DAT_141a31028[], DAT_141a310d0[];  // GASMatrixProto
extern "C" char DAT_141a30c90[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline MatrixPrototype* ConstructMatrixPrototype(MatrixPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(GASMatrixObject_vftable, GASMatrixObject_vftable_GASObjectInterface);
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {GASPrototype_GASMatrixObject_GASEnvironment_vftable, GASPrototype_GASMatrixObject_GASEnvironment_vftable_20, GASPrototype_GASMatrixObject_GASEnvironment_vftable_68});

    InitPrototype(self, strings, {DAT_141a30fe0, DAT_141a31028, DAT_141a310d0}, DAT_141a30c90, kDontEnumerate, &flags);
    return self;
}

// ---- BitmapData ----

struct BitmapDataMembers {  // of GASBitmapData, after those of GASObject
    NullPointer pImageRes;  // 68
    NullPointer pMovieDef;  // 70
};
using BitmapDataPrototype = PrototypeOf<BitmapDataMembers>;
static_assert(offsetof(BitmapDataPrototype, part) == 0x78, "GASBitmapData layout");
extern "C" char vtbl_141a32270[], vtbl_141a322b8[];  // GASBitmapData
extern "C" char vtbl_141a32360[], vtbl_141a323a8[], vtbl_141a32450[];  // GASPrototype<GASBitmapData>
extern "C" char vtbl_141a32458[], vtbl_141a324a0[], vtbl_141a32548[];  // GASBitmapDataProto
extern "C" char DAT_141a32240[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline BitmapDataPrototype* ConstructBitmapDataPrototype(BitmapDataPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a32270, vtbl_141a322b8);
    new (&self->pImageRes) NullPointer;
    new (&self->pMovieDef) NullPointer;
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {vtbl_141a32360, vtbl_141a323a8, vtbl_141a32450});

    InitPrototype(self, strings, {vtbl_141a32458, vtbl_141a324a0, vtbl_141a32548}, DAT_141a32240, kDontEnumerate, &flags);
    return self;
}

// ---- Point ----

using PointPrototype = PrototypeOf<NoMembers>;
extern "C" char vtbl_141a327d8[], vtbl_141a32820[];  // GASPointObject
extern "C" char vtbl_141a328c8[], vtbl_141a32910[], vtbl_141a329b8[];  // GASPrototype<GASPointObject>
extern "C" char vtbl_141a329c0[], vtbl_141a32a08[], vtbl_141a32ab0[];  // GASPointProto
extern "C" char DAT_141a326e0[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline PointPrototype* ConstructPointPrototype(PointPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a327d8, vtbl_141a32820);
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {vtbl_141a328c8, vtbl_141a32910, vtbl_141a329b8});

    InitPrototype(self, strings, {vtbl_141a329c0, vtbl_141a32a08, vtbl_141a32ab0}, DAT_141a326e0, kDontDelete | kReadOnly, &flags);
    AddProperty<true, kIsPartOfRegister>(&self->interfaceVtbl, strings, "length", kInteger, kDontDelete, &flags);
    return self;
}

// ---- Stage ----

using StagePrototype = PrototypeOf<NoMembers>;
extern "C" char vtbl_141a32ca0[], vtbl_141a32ce8[];  // GASStageObject
extern "C" char vtbl_141a32d90[], vtbl_141a32dd8[], vtbl_141a32e80[];  // GASPrototype<GASStageObject>
extern "C" char vtbl_141a32e88[], vtbl_141a32ed0[], vtbl_141a32f78[];  // GASStageProto
extern "C" char DAT_141a32c10[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline StagePrototype* ConstructStagePrototype(StagePrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a32ca0, vtbl_141a32ce8);
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {vtbl_141a32d90, vtbl_141a32dd8, vtbl_141a32e80});

    InitPrototype(self, strings, {vtbl_141a32e88, vtbl_141a32ed0, vtbl_141a32f78}, DAT_141a32c10, kDontEnumerate, &flags);
    return self;
}

// ---- String ----

struct StringMembers {  // of GASStringObject, after those of GASObject
    ActionStringNode* value;  // 68
};
using StringPrototype = PrototypeOf<StringMembers>;
static_assert(offsetof(StringPrototype, part) == 0x70, "GASStringObject layout");
extern "C" char DAT_141a33310[], DAT_141a33358[];  // GASStringObject
extern "C" char vtbl_141a33400[], vtbl_141a33448[], vtbl_141a334f0[];  // GASPrototype<GASStringObject>
extern "C" char DAT_141a334f8[], DAT_141a33540[], DAT_141a335e8[];  // GASStringProto
extern "C" char DAT_141a33190[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline StringPrototype* ConstructStringPrototype(StringPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(GASStringObject_vftable, GASStringObject_vftable_GASObjectInterface);
    new (&self->value) TextPointer(*(ActionStringNode* const*)strings->BuiltinName(0x10));
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {vtbl_141a33400, vtbl_141a33448, vtbl_141a334f0});

    self->SetVtables({DAT_141a334f8, DAT_141a33540, DAT_141a335e8});
    ActionStringNode* const empty = *(ActionStringNode* const*)strings->BuiltinName(0x2B0);
    ++empty->refCount;
    ReleaseString(self->value);
    self->value = empty;
    flags = kDontEnumerate;
    GASPrototypeBase_InitFunctionMembers(&self->part, self, strings, DAT_141a33190, &flags);
    return self;
}

// ---- Number ----

struct NumberMembers {  // of GASNumberObject, after those of GASObject
    double Value;        // 68
    String StringValue;  // 70
};
using NumberPrototype = PrototypeOf<NumberMembers>;
static_assert(offsetof(NumberPrototype, part) == 0x78, "GASNumberObject layout");
extern "C" char DAT_141a33800[], DAT_141a33848[];  // GASNumberObject
extern "C" char DAT_141a338f0[], DAT_141a33938[], DAT_141a339e0[];  // GASPrototype<GASNumberObject>
extern "C" char DAT_141a339e8[], DAT_141a33a30[], DAT_141a33ad8[];  // GASNumberProto
extern "C" char DAT_141a33720[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline NumberPrototype* ConstructNumberPrototype(NumberPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(GASNumberObject_vftable, GASNumberObject_vftable_GASObjectInterface);
    self->Value = 0.0;
    GStringLH_ctor_fd1b0(&self->StringValue);
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {GASPrototype_GASNumberObject_GASEnvironment_vftable, GASPrototype_GASNumberObject_GASEnvironment_vftable_20, GASPrototype_GASNumberObject_GASEnvironment_vftable_78});

    InitPrototype(self, strings, {DAT_141a339e8, DAT_141a33a30, DAT_141a33ad8}, DAT_141a33720, kDontEnumerate, &flags);
    return self;
}

// ---- Boolean ----

struct BooleanMembers {  // of GASBooleanObject, after those of GASObject
    bool Value;  // 68
};
using BooleanPrototype = PrototypeOf<BooleanMembers>;
static_assert(offsetof(BooleanPrototype, part) == 0x70, "GASBooleanObject layout");
extern "C" char DAT_141a33c40[], DAT_141a33c88[];  // GASBooleanObject
extern "C" char DAT_141a33d30[], DAT_141a33d78[], DAT_141a33e20[];  // GASPrototype<GASBooleanObject>
extern "C" char DAT_141a33e28[], DAT_141a33e70[], DAT_141a33f18[];  // GASBooleanProto
extern "C" char DAT_141a33c10[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline BooleanPrototype* ConstructBooleanPrototype(BooleanPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(GASBooleanObject_vftable, GASBooleanObject_vftable_GASObjectInterface);
    self->Value = false;
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {GASPrototype_GASBooleanObject_GASEnvironment_vftable, GASPrototype_GASBooleanObject_GASEnvironment_vftable_20, GASPrototype_GASBooleanObject_GASEnvironment_vftable_70});

    InitPrototype(self, strings, {DAT_141a33e28, DAT_141a33e70, DAT_141a33f18}, DAT_141a33c10, kDontEnumerate, &flags);
    return self;
}

// ---- Math ----

using MathPrototype = PrototypeOf<NoMembers>;
extern "C" char DAT_141a341b8[], DAT_141a34200[];  // GASMathObject
extern "C" char DAT_141a342a8[], DAT_141a342f0[], DAT_141a34398[];  // GASPrototype<GASMathObject>
extern "C" char DAT_141a343a0[], DAT_141a343e8[], DAT_141a34490[];  // GASMathProto

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline MathPrototype* ConstructMathPrototype(MathPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(GASMath_vftable, GASMath_vftable_GASObjectInterface);
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {GASPrototype_GASMath_GASEnvironment_vftable, GASPrototype_GASMath_GASEnvironment_vftable_20, GASPrototype_GASMath_GASEnvironment_vftable_68});

    self->SetVtables({DAT_141a343a0, DAT_141a343e8, DAT_141a34490});
    return self;
}

// ---- Date ----

struct DateMembers {  // of GASDate, after those of GASObject
    char unk68[0x30];  // 68  the time, also split into year, month and so on
};
using DatePrototype = PrototypeOf<DateMembers>;
static_assert(offsetof(DatePrototype, part) == 0x98, "GASDate layout");
extern "C" char vtbl_141a35058[], vtbl_141a350a0[];  // GASDate
extern "C" char vtbl_141a35148[], vtbl_141a35190[], vtbl_141a35238[];  // GASPrototype<GASDate>
extern "C" char vtbl_141a35240[], vtbl_141a35288[], vtbl_141a35330[];  // GASDateProto
extern "C" char DAT_141a34b00[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline DatePrototype* ConstructDatePrototype(DatePrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a35058, vtbl_141a350a0);
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {vtbl_141a35148, vtbl_141a35190, vtbl_141a35238});

    InitPrototype(self, strings, {vtbl_141a35240, vtbl_141a35288, vtbl_141a35330}, DAT_141a34b00, kDontEnumerate, &flags);
    return self;
}

// ---- Mouse ----

using MousePrototype = PrototypeOf<NoMembers>;
extern "C" char DAT_141a35bc0[], DAT_141a35c08[];  // GASMouseObject
extern "C" char DAT_141a35cb0[], DAT_141a35cf8[], DAT_141a35da0[];  // GASPrototype<GASMouseObject>
extern "C" char DAT_141a35da8[], DAT_141a35df0[], DAT_141a35e98[];  // GASMouseProto
extern "C" char DAT_141a35b30[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline MousePrototype* ConstructMousePrototype(MousePrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(GASMouse_vftable, GASMouse_vftable_GASObjectInterface);
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {GASPrototype_GASMouse_GASEnvironment_vftable, GASPrototype_GASMouse_GASEnvironment_vftable_20, GASPrototype_GASMouse_GASEnvironment_vftable_68});

    InitPrototype(self, strings, {DAT_141a35da8, DAT_141a35df0, DAT_141a35e98}, DAT_141a35b30, kDontEnumerate, &flags);
    return self;
}

// ---- ExternalInterface ----

using ExternalInterfacePrototype = PrototypeOf<NoMembers>;
extern "C" char vtbl_141a36190[], vtbl_141a361d8[];  // GASExternalInterface
extern "C" char vtbl_141a36280[], vtbl_141a362c8[], vtbl_141a36370[];  // GASPrototype<GASExternalInterface>
extern "C" char vtbl_141a36378[], vtbl_141a363c0[], vtbl_141a36468[];  // GASExternalInterfaceProto
extern "C" char DAT_141a36170[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline ExternalInterfacePrototype* ConstructExternalInterfacePrototype(ExternalInterfacePrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a36190, vtbl_141a361d8);
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {vtbl_141a36280, vtbl_141a362c8, vtbl_141a36370});

    InitPrototype(self, strings, {vtbl_141a36378, vtbl_141a363c0, vtbl_141a36468}, DAT_141a36170, kDontEnumerate, &flags);
    return self;
}

// ---- Selection ----

using SelectionPrototype = PrototypeOf<NoMembers>;
extern "C" char DAT_141a36760[], DAT_141a367a8[];  // GASSelection
extern "C" char vtbl_141a36850[], vtbl_141a36898[], vtbl_141a36940[];  // GASPrototype<GASSelection>
extern "C" char DAT_141a36948[], DAT_141a36990[], DAT_141a36a38[];  // GASSelectionProto
extern "C" char DAT_141a36660[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline SelectionPrototype* ConstructSelectionPrototype(SelectionPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(GASSelection_vftable, GASSelection_vftable_GASObjectInterface);
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {vtbl_141a36850, vtbl_141a36898, vtbl_141a36940});

    InitPrototype(self, strings, {DAT_141a36948, DAT_141a36990, DAT_141a36a38}, DAT_141a36660, kDontEnumerate, &flags);
    return self;
}

// ---- AmpMarker ----

using AmpMarkerPrototype = PrototypeOf<NoMembers>;
extern "C" char vtbl_141a36d58[], vtbl_141a36da0[];  // GASAmpMarker
extern "C" char vtbl_141a36e48[], vtbl_141a36e90[], vtbl_141a36f38[];  // GASPrototype<GASAmpMarker>
extern "C" char vtbl_141a36f40[], vtbl_141a36f88[], vtbl_141a37030[];  // GASAmpMarkerProto

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline AmpMarkerPrototype* ConstructAmpMarkerPrototype(AmpMarkerPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a36d58, vtbl_141a36da0);
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {vtbl_141a36e48, vtbl_141a36e90, vtbl_141a36f38});

    self->SetVtables({vtbl_141a36f40, vtbl_141a36f88, vtbl_141a37030});
    return self;
}

// ---- SharedObject ----

struct SharedObjectMembers {  // of GASSharedObject, after those of GASObject
    String Name;       // 68
    String LocalPath;  // 70
};
using SharedObjectPrototype = PrototypeOf<SharedObjectMembers>;
static_assert(offsetof(SharedObjectPrototype, part) == 0x78, "GASSharedObject layout");
extern "C" char vtbl_141a37768[], vtbl_141a377b0[];  // GASSharedObject
extern "C" char vtbl_141a37858[], vtbl_141a378a0[], vtbl_141a37948[];  // GASPrototype<GASSharedObject>
extern "C" char vtbl_141a37950[], vtbl_141a37998[], vtbl_141a37a40[];  // GASSharedObjectProto
extern "C" char DAT_141a376c0[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline SharedObjectPrototype* ConstructSharedObjectPrototype(SharedObjectPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a37768, vtbl_141a377b0);
    GString_ctor_fc9d0(&self->Name);
    GString_ctor_fc9d0(&self->LocalPath);
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {vtbl_141a37858, vtbl_141a378a0, vtbl_141a37948});

    InitPrototype(self, strings, {vtbl_141a37950, vtbl_141a37998, vtbl_141a37a40}, DAT_141a376c0, kDontEnumerate, &flags);
    return self;
}

// ---- TextSnapshot ----

struct TextSnapshotMembers {  // of GASTextSnapshotObject, after those of GASObject
    char SnapshotData[0x28];  // 68  GFxStaticTextSnapshotData
};
using TextSnapshotPrototype = PrototypeOf<TextSnapshotMembers>;
static_assert(offsetof(TextSnapshotPrototype, part) == 0x90, "GASTextSnapshotObject layout");
extern "C" char vtbl_141a37d30[], vtbl_141a37d78[];  // GASTextSnapshotObject
extern "C" char vtbl_141a37e20[], vtbl_141a37e68[], vtbl_141a37f10[];  // GASPrototype<GASTextSnapshotObject>
extern "C" char vtbl_141a37f18[], vtbl_141a37f60[], vtbl_141a38008[];  // GASTextSnapshotProto
extern "C" char DAT_141a37bf0[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline TextSnapshotPrototype* ConstructTextSnapshotPrototype(TextSnapshotPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a37d30, vtbl_141a37d78);
    GFxStaticTextSnapshotData_ctor(self->SnapshotData);
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {vtbl_141a37e20, vtbl_141a37e68, vtbl_141a37f10});

    InitPrototype(self, strings, {vtbl_141a37f18, vtbl_141a37f60, vtbl_141a38008}, DAT_141a37bf0, kDontDelete | kReadOnly, &flags);
    return self;
}

// ---- IME ----

using ImePrototype = PrototypeOf<NoMembers>;
extern "C" char vtbl_141a384e0[], vtbl_141a38528[];  // GASImeObject
extern "C" char vtbl_141a385d0[], vtbl_141a38618[], vtbl_141a386c0[];  // GASPrototype<GASImeObject>
extern "C" char vtbl_141a386c8[], vtbl_141a38710[], vtbl_141a387b8[];  // GASImeProto
extern "C" char DAT_141a38250[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline ImePrototype* ConstructImePrototype(ImePrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a384e0, vtbl_141a38528);
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {vtbl_141a385d0, vtbl_141a38618, vtbl_141a386c0});

    InitPrototype(self, strings, {vtbl_141a386c8, vtbl_141a38710, vtbl_141a387b8}, DAT_141a38250, kDontEnumerate, &flags);
    return self;
}

// ---- StyleSheet ----

struct StyleSheetMembers {  // of GASStyleSheetObject, after those of GASObject
    NullPointer unk68;  // 68
    int unk70;       // 70
    void* CSS[2];    // 78  the text it was made from
};
using StyleSheetPrototype = PrototypeOf<StyleSheetMembers>;
static_assert(offsetof(StyleSheetPrototype, part) == 0x88, "GASStyleSheetObject layout");
extern "C" char vtbl_141a3f550[], vtbl_141a3f598[];  // GASStyleSheetObject
extern "C" char vtbl_141a3f640[], vtbl_141a3f688[], vtbl_141a3f730[];  // GASPrototype<GASStyleSheetObject>
extern "C" char vtbl_141a3f738[], vtbl_141a3f780[], vtbl_141a3f828[];  // GASStyleSheetProto
extern "C" char DAT_141a3f470[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline StyleSheetPrototype* ConstructStyleSheetPrototype(StyleSheetPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a3f550, vtbl_141a3f598);
    new (&self->unk68) NullPointer;
    self->unk70 = 2;
    GStringLH_ctor_fd1b0(&self->CSS);
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {vtbl_141a3f640, vtbl_141a3f688, vtbl_141a3f730});

    InitPrototype(self, strings, {vtbl_141a3f738, vtbl_141a3f780, vtbl_141a3f828}, DAT_141a3f470, kDontEnumerate, &flags);
    return self;
}

// ---- Array ----

struct ArrayMembers {  // of GASArrayObject, after those of GASObject
    void* unk68;           // 68
    NullPointer Elements;  // 70
    size_t ElementCount;   // 78
    size_t Capacity;       // 80
    String StringValue;    // 88
    int RecursionCount;    // 90
    bool LengthValueOverriden;  // 94
};
using ArrayPrototype = PrototypeOf<ArrayMembers>;
static_assert(offsetof(ArrayPrototype, part) == 0x98, "GASArrayObject layout");
extern "C" char vtbl_141a2c670[], vtbl_141a2c6b8[];  // GASArrayObject
extern "C" char vtbl_141a2c760[], vtbl_141a2c7a8[], vtbl_141a2c850[];  // GASPrototype<GASArrayObject>
extern "C" char vtbl_141a2c858[], vtbl_141a2c8a0[], vtbl_141a2c948[];  // GASArrayProto
extern "C" char DAT_141a2c4f0[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline ArrayPrototype* ConstructArrayPrototype(ArrayPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a2c670, vtbl_141a2c6b8);
    self->unk68 = nullptr;
    new (&self->Elements) NullPointer;
    self->ElementCount = 0;
    self->Capacity = 0;
    GStringLH_ctor_fd1b0(&self->StringValue);
    self->RecursionCount = 0;
    self->LengthValueOverriden = false;
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {vtbl_141a2c760, vtbl_141a2c7a8, vtbl_141a2c850});

    InitPrototype(self, strings, {vtbl_141a2c858, vtbl_141a2c8a0, vtbl_141a2c948}, DAT_141a2c4f0, kDontEnumerate, &flags);
    return self;
}

// ---- MovieClipLoader ----

struct MovieClipLoaderMembers {  // of GASMovieClipLoader, after those of GASObject
    NullPointer progressByPath;  // 68  src: GUESS (medium): a hash table
};
using MovieClipLoaderPrototype = PrototypeOf<MovieClipLoaderMembers>;
static_assert(offsetof(MovieClipLoaderPrototype, part) == 0x70, "GASMovieClipLoader layout");
extern "C" char DAT_141a2e370[], DAT_141a2e3e0[];  // GASMovieClipLoader
extern "C" char DAT_141a2e488[], DAT_141a2e4f8[], DAT_141a2e5a0[];  // GASPrototype<GASMovieClipLoader>
extern "C" char DAT_141a2e5a8[], DAT_141a2e618[], DAT_141a2e6c0[];  // GASMovieClipLoaderProto
extern "C" char DAT_141a2e300[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline MovieClipLoaderPrototype* ConstructMovieClipLoaderPrototype(MovieClipLoaderPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(GASMovieClipLoader_vftable, GASMovieClipLoader_vftable_GASObjectInterface);
    new (&self->progressByPath) NullPointer;
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {GASPrototype_GASMovieClipLoader_GASEnvironment_vftable, GASPrototype_GASMovieClipLoader_GASEnvironment_vftable_20, GASPrototype_GASMovieClipLoader_GASEnvironment_vftable_70});

    InitPrototype(self, strings, {DAT_141a2e5a8, DAT_141a2e618, DAT_141a2e6c0}, DAT_141a2e300, kDontEnumerate, &flags);
    return self;
}

// ---- LoadVars ----

struct LoadVarsMembers {  // of GASLoadVarsObject, after those of GASObject
    double BytesLoadedCurrent;  // 68
    double BytesLoadedTotal;    // 70
};
using LoadVarsPrototype = PrototypeOf<LoadVarsMembers>;
static_assert(offsetof(LoadVarsPrototype, part) == 0x78, "GASLoadVarsObject layout");
extern "C" char vtbl_141a2e8f0[], vtbl_141a2e938[];  // GASLoadVarsObject
extern "C" char vtbl_141a2e9e0[], vtbl_141a2ea28[], vtbl_141a2ead0[];  // GASPrototype<GASLoadVarsObject>
extern "C" char vtbl_141a2ead8[], vtbl_141a2eb20[], vtbl_141a2ebc8[];  // GASLoadVarsProto
extern "C" char DAT_141a2e860[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline LoadVarsPrototype* ConstructLoadVarsPrototype(LoadVarsPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a2e8f0, vtbl_141a2e938);
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    self->BytesLoadedCurrent = -1.0;
    self->BytesLoadedTotal = -1.0;
    InitPrototypeBase(self, strings, constructor, {vtbl_141a2e9e0, vtbl_141a2ea28, vtbl_141a2ead0});

    InitPrototype(self, strings, {vtbl_141a2ead8, vtbl_141a2eb20, vtbl_141a2ebc8}, DAT_141a2e860, kDontEnumerate, &flags);
    {
        unsigned char ownFlags;
        unsigned char* const loadFlags = kIsPartOfRegister ? &ownFlags : &flags;
        *loadFlags = kDontEnumerate;
        OwnedValue function;
        const Value* const load = GASValue_ctor_0bc20(&function, strings, LoadVars_Load);
        const LocalText name(CreateText(strings, "onData", 6));
        SetMemberRaw(&self->interfaceVtbl, strings, &name.node, load, loadFlags);
    }
    return self;
}

// ---- TextFormat ----

struct TextFormatMembers {  // of GASTextFormatObject, after those of GASObject
    // GFxTextFormat
    int TextFormat_RefCount;        // 68
    void* FontList[2];              // 70  GStringDH: a GString that knows its heap
    void* Url[2];                   // 80  GStringDH
    NullPointer pImageDesc;         // 90
    NullPointer pFontHandle;        // 98
    unsigned Color;                 // A0
    float LetterSpacing;            // A4
    unsigned char FormatFlags;      // A8
    unsigned short TextFormat_PresentMask;  // AA
    char unkAC[4];                  // AC
    // GFxTextParagraphFormat
    int ParagraphFormat_RefCount;   // B0
    char unkB4[4];                  // B4
    NullPointer pTabStops;          // B8
    size_t unkC0;                   // C0  BlockIndent, Indent, Leading and LeftMargin
    int RightMargin;                // C8  and the bits behind it
    char unkCC[4];                  // CC
};
using TextFormatPrototype = PrototypeOf<TextFormatMembers>;
static_assert(offsetof(TextFormatPrototype, part) == 0xD0, "GASTextFormatObject layout");
extern "C" char vtbl_141a37198[], vtbl_141a371e0[];  // GASTextFormatObject
extern "C" char vtbl_141a37288[], vtbl_141a372d0[], vtbl_141a37378[];  // GASPrototype<GASTextFormatObject>
extern "C" char vtbl_141a37380[], vtbl_141a373c8[], vtbl_141a37470[];  // GASTextFormatProto
extern "C" char DAT_141a37168[];  // the list of its functions

template <SetPrototypeKind kKind, bool kIsPartOfRegister = false>
__forceinline TextFormatPrototype* ConstructTextFormatPrototype(TextFormatPrototype* self, StringContext* strings, void* prototype, const FunctionRef* constructor) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->SetObjectVtables(vtbl_141a37198, vtbl_141a371e0);
    constexpr size_t kObjectHeap = 0x520;
    constexpr unsigned kBlack = 0xFF000000;
    GMemoryHeap* const heap = *(GMemoryHeap**)(strings->globalContext + kObjectHeap);
    self->TextFormat_RefCount = 1;
    GFxValue_ctor_fcc30(self->FontList, heap);
    GFxValue_ctor_fcc30(self->Url, heap);
    new (&self->pImageDesc) NullPointer;
    new (&self->pFontHandle) NullPointer;
    self->Color = kBlack;
    self->LetterSpacing = 0.0f;
    self->FormatFlags = 0;
    self->TextFormat_PresentMask = 0;
    self->ParagraphFormat_RefCount = 1;
    new (&self->pTabStops) NullPointer;
    self->unkC0 = 0;
    self->RightMargin = 0;
    SetFirstPrototype<kKind, kIsPartOfRegister>(&self->interfaceVtbl, strings, prototype, &flags);
    InitPrototypeBase(self, strings, constructor, {vtbl_141a37288, vtbl_141a372d0, vtbl_141a37378});

    InitPrototype(self, strings, {vtbl_141a37380, vtbl_141a373c8, vtbl_141a37470}, DAT_141a37168, kDontEnumerate, &flags);
    return self;
}

}  // namespace gfx
