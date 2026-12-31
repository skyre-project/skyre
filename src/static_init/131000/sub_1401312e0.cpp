// name: UI_Button3::~UI_Button3  // src: GUESS (confidence: high) (sets vtable, frees entry array at +0x78, calls base dtor sub_1415e7980, frees 0xA8 bytes )
// Scalar deleting destructor: destroys the button's click handlers and the base class, then frees the button if asked to.
#include "types/UI_element.h"
#include "types/UI_Button3.h"
#include "msvc_std.h"
#include "std_function_ops.h"
#include "global_names.h"  // global names

extern "C" const void* const DAT_141b59cc8[];  // the class's vtable

extern "C" UI_Button3* sub_1401312e0(UI_Button3* self, int flags) {
    *(const void**)self = UI_Button3_vftable;
    auto* handlers = (msvc::Vector<stdfn::Function>*)&self->handlers;
    if (handlers->first) {
        for (stdfn::Function *handler = handlers->first, *last = handlers->last; handler != last; ++handler)
            handler->Destroy();
        handlers->Tidy();
    }
    self->Destruct();
    if (flags & 1)
        operator_delete_sized(self, 0xA8);
    return self;
}
