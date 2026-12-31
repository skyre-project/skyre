// name: GASMovieClipLoaderCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASMovieClipLoaderCtorFunction and GASMovieClipLoaderProto and stores the class in the global object)
// Makes ActionScript's class MovieClipLoader known.
#include "gfx_prototypes.h"
#include "gfx_register.h"

extern "C" char vtbl_141a2e6c8[], vtbl_141a2e750[];  // GASMovieClipLoaderCtorFunction
extern "C" void GASMovieClipLoader_GlobalCtor(const gfx::FunctionCall* call);  // `new MovieClipLoader'

extern "C" gfx::FunctionRef* sub_140d86330(gfx::FunctionRef* constructor, GASGlobalContext* context) {
    constexpr int kMovieClipLoaderClass = 0x1D;  // GASBuiltinType
    constexpr size_t kMovieClipLoaderName = 0xE8;  // the place of its name in the table
    gfx::StringContext strings = {(char*)context, gfx::kOldestSWFVersion};
    gfx::MakeConstructor(constructor, context, &strings, GASMovieClipLoader_GlobalCtor, vtbl_141a2e6c8, vtbl_141a2e750);
    auto* const memory = (gfx::MovieClipLoaderPrototype*)gfx::AllocateIn(context->pHeap, sizeof(gfx::MovieClipLoaderPrototype));
    const gfx::CollectedPointer prototype(memory ? gfx::ConstructMovieClipLoaderPrototype<gfx::kVirtualSetMemberRaw, true>(memory, &strings, GASGlobalContext_GetPrototype(context, gfx::kObjectClass), constructor) : nullptr);
    gfx::AddPrototype(context, kMovieClipLoaderClass, prototype);
    gfx::AddToGlobal(context, &strings, &context->Builtins[kMovieClipLoaderName], constructor);
    return constructor;
}
