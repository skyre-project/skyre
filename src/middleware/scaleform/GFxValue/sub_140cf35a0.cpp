// name: GASUserDefinedFunctionObject::`scalar deleting destructor'  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806; declared void * GASUserDefinedFunctionObject::`scalar deleting destructor'(unsigned int))
// Destroys the object and, if the flags ask for it, frees its memory.
#include "gfx_action_object.h"
#include "gfx_object.h"
#include "global_names.h"

namespace {
struct UserDefinedFunctionObject {
    gfx::ActionObject object;           // 00
    char unk28[0x40];                   // 28
    void* unk68;                        // 68  reference counted
    void* unk70;                        // 70
};
static_assert(offsetof(UserDefinedFunctionObject, unk68) == 0x68, "GASUserDefinedFunctionObject layout");
static_assert(sizeof(UserDefinedFunctionObject) == 0x78, "GASUserDefinedFunctionObject layout");
}  // namespace

extern "C" char DAT_141a235b8[], DAT_141a23640[];
extern "C" void sub_140d163d0(void* function);  // ~GASFunctionObject

extern "C" UserDefinedFunctionObject* sub_140cf35a0(UserDefinedFunctionObject* self, unsigned flags) {
    self->object.SetVtables(GASUserDefinedFunctionObject_vftable, GASUserDefinedFunctionObject_vftable_GASObjectInterface);
    gfx::ReleaseShared(self->unk68);
    sub_140d163d0(self);
    gfx::FinishDelete(self, flags, sizeof(UserDefinedFunctionObject));
    return self;
}
