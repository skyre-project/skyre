// name: CopyWorldContents  // src: GUESS (confidence: medium) (copies the top object, which brings all others with it)
// Copies everything from one data world to another: the copy of the top object brings all others with it.
#include "havok_data_copier.h"

extern "C" int sub_140cbdca0(havok::DataCopier* self) {
    havok::DataObjectRef contents;
    havok::DataObjectRef copy;
    hkDataWorldCloner_cloneObject(self, &copy, self->source->getContents(&contents));
    hkRefPtr_Release(&copy);
    hkRefPtr_Release(&contents);
    return havok::kCopied;
}
