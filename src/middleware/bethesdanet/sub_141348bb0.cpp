// name: std::_Ref_count::_Destroy  // src: GUESS (confidence: medium) (the last owner of a library handle is gone)
// Unloads the library and frees the memory that held its handle.
#include <windows.h>
#include "bnet_containers.h"
#include "msvc_shared_ptr.h"

extern "C" void sub_141348bb0(msvc::RefCount* self) noexcept {
    HMODULE* library = (HMODULE*)self->object;
    if (!library)
        return;
    FreeLibrary(*library);
    bnet::Free(library);
}
