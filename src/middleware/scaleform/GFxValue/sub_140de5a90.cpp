// name: GASColorMatrixFilterCtorFunction::GlobalCtor  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.796, 3 matched callees agree; declared void GASColorMatrixFilterCtorFunction::GlobalCtor(GASFnCall const &))
// `new ColorMatrixFilter(matrix)' of ActionScript.
#include "gfx_filter_object.h"

extern "C" char vtbl_141a3af00[], vtbl_141a3af48[];  // GASColorMatrixFilterObject
extern "C" void* GASGlobalContext_GetPrototype(void* self, int type);  // 140d27de0: GetPrototype
extern "C" void* GASValue_ToObject(const gfx::Value* value, void* environment);  // 140d0e3b0: GASValue::ToObject

namespace {
struct ArrayObject {  // GASArrayObject
    char unk00[0x20];         // 00
    void* objectInterface;    // 20
    char unk28[0x48];         // 28
    gfx::Value** elements;    // 70
    int count;                // 78
};
static_assert(offsetof(ArrayObject, elements) == 0x70, "GASArrayObject layout");
}

extern "C" void sub_140de5a90(const gfx::FunctionCall* call) {
    constexpr int kArrayClass = 2;  // GASBuiltinType
    const gfx::LocalObject<gfx::FilterObject> filter = {gfx::FilterOfCall(call, gfx::kColorMatrixFilterObject, gfx::kAdjustColor, 0, vtbl_141a3af00, vtbl_141a3af48)};
    GASValue_SetAsObject(call->result, filter.object);

    if (call->argumentCount > 0) {
        auto* const matrix = (ArrayObject*)GASValue_ToObject(GASFnCall_Arg(call, 0), call->environment);
        if (matrix) {
            void* const arrayPrototype = GASGlobalContext_GetPrototype(gfx::StringsOf(call->environment)->globalContext, kArrayClass);
            const auto* const vtbl = (const GASObjectSlots_vtbl*)matrix->objectInterface;
            if (((bool (*)(void*, void*, void*, bool))vtbl->InstanceOf)(&matrix->objectInterface, call->environment, arrayPrototype, true)) {
                // ActionScript has five numbers in each row; here what is added stands behind the factors.
                const unsigned places[20] = {0, 1, 2, 3, 16, 4, 5, 6, 7, 17, 8, 9, 10, 11, 18, 12, 13, 14, 15, 19};
                for (int i = 0; i < matrix->count; ++i)
                    filter->Filter.ColorMatrix[places[i]] = (float)GASValue_ToNumber(matrix->elements[i], call->environment);
            }
        }
    }

    gfx::AddFilterProperty(filter.object, gfx::StringsOf(call->environment), "matrix");
}
