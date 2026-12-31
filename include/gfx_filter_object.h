// gfx_filter_object.h -- how the filter objects of ActionScript are made. Names: src: SCALEFORM_SDK (GASBitmapFilter.h) where not marked otherwise
#pragma once
#include <new>
#include "gfx_environment.h"
#include "gfx_filter.h"
#include "gfx_gc.h"
#include "gfx_local.h"
#include "gfx_prototype.h"
#include "types/GASBitmapFilterObject.h"

extern "C" GASBitmapFilterObject* GASBitmapFilterObject_ctor(GASBitmapFilterObject* self, gfx::Environment* environment, int type, int mode);  // 140ddd540
extern "C" int GASValue_ToInt32(const gfx::Value* value, void* environment);        // 140d0dfc0: GASValue::ToInt32
extern "C" unsigned GASValue_ToUInt32(const gfx::Value* value, void* environment);  // 140d0eff0: GASValue::ToUInt32
extern "C" bool GASValue_ToBool(const gfx::Value* value, void* environment);        // 140d0dde0: GASValue::ToBool
extern "C" float crt_cosf(float angle);  // 1415a98e8
extern "C" float crt_sinf(float angle);  // 1415a98ee

extern "C" char vtbl_141a399a8[], vtbl_141a399f0[];  // GASBitmapFilterObject

namespace gfx {

enum FilterFlags : unsigned char {  // GFxFilterDesc::Flags above the kind
    kFilterKnockOut = 0x20,
    kFilterHideObject = 0x40,
};
enum FilterMode : unsigned {  // GRenderer::FilterModes
    kFilterBlur = 1,
    kFilterShadow = 2,
    kFilterHighlight = 4,
    kFilterModeKnockOut = 0x100,
    kFilterInner = 0x200,
    kFilterModeHideObject = 0x400,
};

// Places of ObjectType in the third function of GASObjectInterface; src: SCALEFORM_SDK (GASObjectInterface::ObjectType)
enum FilterObjectType : int {
    kDropShadowFilterObject = 0x26,
    kGlowFilterObject = 0x27,
    kBlurFilterObject = 0x28,
    kBevelFilterObject = 0x29,
    kColorMatrixFilterObject = 0x2A,
};

// A reference to an object of ActionScript that the end of the block gives up.
template <class Object> struct LocalObject {
    Object* object;

    __forceinline ~LocalObject() { ReleaseCollected(object); }
    __forceinline Object* operator->() const { return object; }
};

struct FilterObject : GASBitmapFilterObject {
    __forceinline void SetVtables(const void* objectVtbl, const void* objectInterfaceVtbl) {
        __vftable = (void*)objectVtbl;
        objectInterfaceVtable = (void*)objectInterfaceVtbl;
    }
    __forceinline void UpdateOffset() {
        constexpr float kPi = 3.1415927f;
        constexpr float kPixelsPerTwip = 0.05f;
        const float angle = (float)Filter.Angle * kPi / 1800.0f;
        const float distance = Filter.Distance;
        const float x = crt_cosf(angle) * distance * kPixelsPerTwip;
        const float y = crt_sinf(angle) * distance * kPixelsPerTwip;
        Filter.Blur.Offset.x = x;
        Filter.Blur.Offset.y = y;
    }
    __forceinline void SetDistance(int pixels) {
        Filter.Distance = (int16_t)(pixels * 20);
        UpdateOffset();
    }
    __forceinline void SetAngle(int degrees) {
        Filter.Angle = (int16_t)(degrees * 10);
        UpdateOffset();
    }
    // The colour of a filter and its alpha are two properties in ActionScript.
    static __forceinline void SetColor(uint32_t* color, uint32_t rgb) {
        const uint8_t alpha = ((uint8_t*)color)[3];
        *color = rgb;
        ((uint8_t*)color)[3] = alpha;
    }
    static __forceinline void SetAlpha(uint32_t* color, float alpha) { ((uint8_t*)color)[3] = (uint8_t)(int)(alpha * 255.0f); }

    __forceinline void SetInner(bool isInner) {
        if (isInner)
            Filter.Blur.Mode |= kFilterInner;
        else
            Filter.Blur.Mode &= ~kFilterInner;
    }
    __forceinline void SetFlag(FilterFlags flag, FilterMode mode, bool isSet) {
        if (isSet) {
            Filter.Flags |= flag;
            Filter.Blur.Mode |= mode;
        } else {
            Filter.Flags &= ~flag;
            Filter.Blur.Mode &= ~mode;
        }
    }
    __forceinline void SetKnockOut(bool isSet) { SetFlag(kFilterKnockOut, kFilterModeKnockOut, isSet); }
    __forceinline void SetHideObject(bool isSet) { SetFlag(kFilterHideObject, kFilterModeHideObject, isSet); }
};

__forceinline FilterObject* ConstructFilter(FilterObject* self, Environment* environment, FilterType type, unsigned mode, const void* vtbl,
                                            const void* interfaceVtbl) {
    GASBitmapFilterObject_ctor(self, environment, type, mode);
    self->SetVtables(vtbl, interfaceVtbl);
    return self;
}

__forceinline FilterObject* CreateFilter(void* environment, FilterType type, unsigned mode, const void* vtbl, const void* interfaceVtbl) {
    auto* object = (FilterObject*)AllocateObject(StringsOf(environment), sizeof(GASBitmapFilterObject));
    return object ? ConstructFilter(object, (Environment*)environment, type, mode, vtbl, interfaceVtbl) : nullptr;
}

// What the constructor function of a filter class works on: the object that `new' has already made, or a new one.
__forceinline FilterObject* FilterOfCall(const FunctionCall* call, FilterObjectType objectType, FilterType type, unsigned mode, const void* vtbl,
                                         const void* interfaceVtbl) {
    if (call->thisObject && ((int (*)(void*))(*(const GASObjectSlots_vtbl**)call->thisObject)->GetObjectType)(call->thisObject) == objectType) {
        auto* object = (FilterObject*)ObjectOfInterface(call->thisObject);
        if (object)
            AddCollectedReference((CollectedObject*)object);
        return object;
    }
    auto* object = (FilterObject*)AllocateObject(StringsOf(call->environment), sizeof(GASBitmapFilterObject));
    return object ? ConstructFilter(object, (Environment*)call->environment, type, mode, vtbl, interfaceVtbl) : nullptr;
}

// The properties themselves are found by GetMember; these entries only make them known.
template <size_t kSize> __forceinline void AddFilterProperty(FilterObject* self, StringContext* strings, const char (&name)[kSize]) {
    LocalValue unset;
    unset.type = kUnset;
    const unsigned char flags = kPropertyNormal;
    const LocalText text(CreateText(strings, name, kSize - 1));
    SetMemberRaw(&self->objectInterfaceVtable, strings, &text.node, &unset, &flags);
}

// The prototype of a class of filters, GASPrototype<GAS..FilterObject>: a filter object, then GASPrototypeBase.
struct FilterPrototype : FilterObject {
    PrototypeBase part;  // 108

    __forceinline void SetVtables(const PrototypeVtables& vtables) {
        FilterObject::SetVtables(vtables.object, vtables.objectInterface);
        part.vtbl = vtables.prototype;
    }
};
static_assert(offsetof(FilterPrototype, part) == 0x108 && sizeof(FilterPrototype) == 0x148, "GASPrototype<GASBitmapFilterObject> layout");

// A filter class that has a mode of its own from the start gives it as MODE.
// kIsPartOfRegister: made by the function that makes the class known.
template <bool kIsPartOfRegister = false>
__forceinline FilterPrototype* ConstructFilterPrototype(FilterPrototype* self, StringContext* strings, GASObject* prototype,
                                                        const PrototypeVtables& baseVtables, const PrototypeVtables& vtables,
                                                        const FunctionRef* constructor, const void* functions, unsigned mode = 0) {
    unsigned char flags;
    GASObject_ctor_10ff0(self, strings);
    self->FilterObject::SetVtables(vtbl_141a399a8, vtbl_141a399f0);
    Initialize(&self->Filter.Blur);
    SetFirstPrototype<kVirtualSetMemberRaw, kIsPartOfRegister>(&self->objectInterfaceVtable, strings, prototype, &flags);
    if (mode)
        self->Filter.Blur.Mode = mode;
    InitPrototypeBase(self, strings, constructor, baseVtables);
    InitPrototype(self, strings, vtables, functions, kPropertyNormal, &flags);
    return self;
}

}  // namespace gfx
