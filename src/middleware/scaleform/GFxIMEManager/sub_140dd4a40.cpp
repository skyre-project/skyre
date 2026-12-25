// name: GFxIMEManager::GetCandidateListErrorMsg  // src: SCALEFORM_SDK (identical code 1.000, 2 matched callees agree; declared bool GFxIMEManager::GetCandidateListErrorMsg(GString *))
#include "types/GFxIMEManager.h"
#include "types/GString.h"

extern "C" void GString_assign_fd1f0(GString* self, const GString* src);  // 140cfd1f0: GString::operator=
extern "C" unsigned long long GString_GetLength(const GString* p);  // 140cfeb40: GString::GetLength

extern "C" bool sub_140dd4a40(GFxIMEManager* self /* src: GUESS (medium) */, GString* dest /* src: SCALEFORM_SDK (declared GString *) */) {
    // the error message string at +0x20 of the object at +0x18 is copied out when a destination is given
    if (dest)
        GString_assign_fd1f0(dest, (const GString*)(((char*)self->pImpl) + 0x20));
    return GString_GetLength((const GString*)(((char*)self->pImpl) + 0x20)) != 0;
}
