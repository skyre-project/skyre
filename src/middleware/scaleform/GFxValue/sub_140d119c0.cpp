// name: GHashNode<GASString, GASObject::Watchpoint, GASStringHashFunctor>::operator=  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900, 2 matched callees agree; declared GHashNode<GASString,GASObject::Watchpoint,GASStringHashFunctor> & GHashNode<GASString,GASObject::Watchpoint,GASStringHashFunctor>::operator=(GHashNode<GASString,GASObject::Watchpoint,GASStringHashFunctor> const &))
// Copies one entry of an object's table of watched members: the member's name, the function to call and the value for it.
#include "gfx_fn_call.h"

namespace {
struct WatchpointNode {
    gfx::ActionStringNode* name;        // 00
    gfx::FunctionRef callback;          // 08
    gfx::Value userData;                // 20
};
static_assert(offsetof(WatchpointNode, callback) == 0x08 && offsetof(WatchpointNode, userData) == 0x20, "layout");
}  // namespace

extern "C" void GASFunctionRefBase_Assign(gfx::FunctionRef* function, const gfx::FunctionRef* other);  // 140d16820: GASFunctionRefBase::Assign
extern "C" gfx::Value* GASValue_assign(gfx::Value* value, const gfx::Value* other);  // 140d0be80: GASValue::operator=

extern "C" WatchpointNode* sub_140d119c0(WatchpointNode* self, const WatchpointNode* other) {
    gfx::ActionStringNode* name = other->name;
    ++name->refCount;
    gfx::ReleaseString(self->name);
    self->name = name;
    GASFunctionRefBase_Assign(&self->callback, &other->callback);
    GASValue_assign(&self->userData, &other->userData);
    return self;
}
