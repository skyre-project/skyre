// name: GASMovieClipLoader::commonInit  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.974; declared void GASMovieClipLoader::commonInit(GASEnvironment *))
// Gives the loader its prototype and makes it listen to its own events.
#include "types/GASEnvironment.h"
#include "gfx_fn_call.h"

namespace {
constexpr int kMovieClipLoaderPrototype = 0x1D;
}

extern "C" void* GASGlobalContext_GetPrototype(void* globalContext, int number);  // 140d27de0: GASGlobalContext::GetPrototype
extern "C" void GASAsBroadcaster_InitializeInstance_b95c0(gfx::StringContext* strings, void* objectInterface);  // 140db95c0

extern "C" void sub_140d86630(char* self, GASEnvironment* environment) {
    auto* strings = (gfx::StringContext*)&environment->StringContext_pContext;
    void* objectInterface = self + gfx::kInterfaceOffset;
    gfx::SetPrototype(objectInterface, strings, GASGlobalContext_GetPrototype(strings->globalContext, kMovieClipLoaderPrototype));
    GASAsBroadcaster_InitializeInstance_b95c0(strings, objectInterface);
}
