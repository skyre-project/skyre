// gfx_filter_register.h -- how the filter classes of ActionScript (package flash.filters) are made known. Names: src: SCALEFORM_SDK
// (GASBitmapFilter.h) where not marked otherwise
#pragma once
#include "gfx_filter_object.h"
#include "gfx_invoke.h"
#include "gfx_register.h"

// Looks up a class that is not made yet; it lets go of the name. 0 if it is not in the table (any more).
extern "C" void* GASGlobalContext_GetBuiltinClassRegistrar(GASGlobalContext* self, gfx::ActionStringNode** name);  // 140d276a0
extern "C" gfx::FunctionRef* GASBitmapFilterCtorFunction_Register(gfx::FunctionRef* constructor, GASGlobalContext* context);  // 140dddd70

namespace gfx {

constexpr int kBitmapFilterClass = 0x25;         // GASBuiltinType
constexpr size_t kBitmapFilterName = 0x128;      // the place of its name in the table

// The class that all filters are derived from has to be there first.
__forceinline void RequireBitmapFilter(GASGlobalContext* context) {
    ActionStringNode* name = *(ActionStringNode**)&context->Builtins[kBitmapFilterName];
    ++name->refCount;
    if (!GASGlobalContext_GetBuiltinClassRegistrar(context, &name)) {
        FunctionRef unused;
        GASBitmapFilterCtorFunction_Register(&unused, context);
        DropFunction(&unused);
    }
}

}  // namespace gfx
