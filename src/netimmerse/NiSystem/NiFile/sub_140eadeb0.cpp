// name: NiFile_Exists  // src: GUESS (confidence: medium) (takes only a path, returns nonzero from one call; a file-exists probe wrapper)
// sub_140eadeb0 -- file-exists style probe: sub_140662760(path, 0) != 0.
#include "types/Struct_14060a920.h"
// Opaque_140662760_security_attrs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140662760_security_attrs;
extern "C" int CreateDirectorySafe(const Struct_14060a920* path, Opaque_140662760_security_attrs* sa);
extern "C" bool sub_140eadeb0(const Struct_14060a920* path) {
    return CreateDirectorySafe(path, 0) != 0;
}
