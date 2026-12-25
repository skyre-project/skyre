// name: GASStageCtorFunction::NotifyOnResize  // src: LE_MAP (?NotifyOnResize@GASStageCtorFunction@@QAEXPAVGASEnvironment@@@Z, matched by unique string "onResize")
// Tells the listeners of ActionScript's Stage that the size of the window has changed. With the extensions of Scaleform, they get the visible
// part of the stage as a Rectangle.
#include "types/GFxMovieRoot.h"
#include "gfx_environment.h"
#include "gfx_gc.h"
#include "gfx_local.h"
#include "gfx_value_set.h"

struct GFxMovieRoot;

namespace {
struct DoubleRect {  // GASRect
    double left;                        // 00
    double top;                         // 08
    double right;                       // 10
    double bottom;                      // 18
};
}  // namespace

extern "C" GFxMovieRoot* GASEnvironment_GetMovieRoot(void* environment);  // 140d27d70: GASEnvironment::GetMovieRoot
extern "C" char* GASEnvironment_OperatorNew_2c5e0(void* environment, void* package, const void* className, int argumentCount, int firstArgument);  // 140d2c5e0: OperatorNew
extern "C" void GASRectangleObject_SetProperties_a9780(void* rectangle, gfx::Environment* environment, const DoubleRect* rect);  // 140da9780: GASRectangleObject::SetProperties
extern "C" void GASAsBroadcaster_BroadcastMessage(gfx::Environment* environment, void* broadcaster, gfx::ActionStringNode* const* event, int argumentCount,
                                                  int firstArgument);  // GASAsBroadcaster::BroadcastMessage

static __forceinline void Broadcast(char* self, gfx::Environment* environment, int argumentCount, int firstArgument) {
    const gfx::LocalText event(gfx::CreateText(&environment->strings, "onResize", 8));
    GASAsBroadcaster_BroadcastMessage(environment, self ? self + gfx::kInterfaceOffset : nullptr, &event.node, argumentCount, firstArgument);
}

static __forceinline void SetVisibleRect(gfx::Value* value, gfx::Environment* environment) {
    constexpr size_t kGeometryPackage = 0x528;  // both in the global context
    constexpr size_t kRectangleName = 0x88;
    GFxMovieRoot* root = GASEnvironment_GetMovieRoot(environment);
    gfx::Rect visible;
    ((void (*)(GFxMovieRoot*, gfx::Rect*))(*(const GFxMovieRoot_vtbl**)root)->vf1F)(root, &visible);  // GetVisibleFrameRect
    const char* globalContext = environment->strings.globalContext;
    char* rectangle = GASEnvironment_OperatorNew_2c5e0(environment, *(void**)(globalContext + kGeometryPackage), globalContext + kRectangleName, 0, -1);
    const DoubleRect rect = {visible.left, visible.top, visible.right, visible.bottom};
    GASRectangleObject_SetProperties_a9780(rectangle, environment, &rect);
    GASValue_SetAsObject(value, rectangle);
    gfx::ReleaseCollected(rectangle);
}

extern "C" void sub_140db0e10(char* self, gfx::Environment* environment) {
    constexpr size_t kAreExtensionsOn = 0x558;
    if (environment->strings.globalContext[kAreExtensionsOn] != 1) {
        Broadcast(self, environment, 0, 0);
        return;
    }
    gfx::LocalValue visibleRect;
    SetVisibleRect(&visibleRect, environment);
    gfx::PushValue(&environment->stack, &visibleRect);
    Broadcast(self, environment, 1, environment->stack.TopIndex());
    gfx::PopValue(&environment->stack);
}
