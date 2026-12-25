// name: Journal_SystemTab::RequestInputMappings_1409a8580  // src: GUESS (confidence: high) (sub_1409a81d0 registers it for the movie callback "RequestInputMappings")
// sub_1409a8580: The movie of the system page asks for the control mappings: hands a copy of the first argument and an empty reply value
// to the function that fills the mapping list (sub_1409a83c0, which also releases the reply), then releases the copy.
#include "gfx_value.h"
#include <stddef.h>

struct GFxMovieView;

namespace {
// Struct_1409a8580_args: the movie callback's arguments as this function reads them; src: SHAPE (names src: COMMONLIB, FxDelegateArgs)
struct Struct_1409a8580_args {
    unsigned char _pad_0[0x20];
    GFxMovieView* movieView;            // 20  // src: COMMONLIB (_movieView)
    const gfx::PlayerValue* args;       // 28  // src: COMMONLIB (_args)
};
static_assert(offsetof(Struct_1409a8580_args, args) == 0x28, "Struct_1409a8580_args layout");
static_assert(sizeof(Struct_1409a8580_args) == 0x30, "Struct_1409a8580_args layout");
}

extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* objectInterface, gfx::PlayerValue* value, void* object);  // 140cf6830: GFxValue::ObjectInterface::ObjectAddRef
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* objectInterface, gfx::PlayerValue* value, void* object);  // 140cf6890: GFxValue::ObjectInterface::ObjectRelease
extern "C" void Journal_InputMapping_FillButtons(GFxMovieView* movieView, gfx::PlayerValue* request, gfx::PlayerValue* reply);  // 1409a83c0: fills the list, releases `reply`

extern "C" void sub_1409a8580(const Struct_1409a8580_args* callback /* src: GUESS (high) */) {
    const gfx::PlayerValue* first = callback->args;
    gfx::PlayerValue request;
    request.objectInterface = nullptr;
    request.type = first->type;
    request.object = first->object;
    if (first->IsManaged()) {
        request.objectInterface = first->objectInterface;
        GFxValue_ObjectInterface_ObjectAddRef(request.objectInterface, &request, request.object);
    }
    alignas(16) gfx::PlayerValue reply;  // retail keeps it on a 16-byte boundary
    reply.objectInterface = nullptr;
    reply.type = gfx::PlayerValue::kUndefined;
    Journal_InputMapping_FillButtons(callback->movieView, &request, &reply);
    if (request.IsManaged())
        GFxValue_ObjectInterface_ObjectRelease(request.objectInterface, &request, request.object);
}
