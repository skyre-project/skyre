// name: ContentIdVector::GetAt  // src: GUESS (confidence: medium) (copies the content id of an index; returns 0 when it is out of range)
// sub_140588f70: bounds-checked element lookup in a pointer vector; calls sub_14125ad40(obj, elem) on success.
#include "types/Struct_140588f30.h"
extern "C" void BSPlatform_ContentId_SetFromPath(void* a, void* b);  // 14125ad40

extern "C" char sub_140588f70(Struct_140588f30* self, unsigned int idx, void* obj) {
    char* begin = (char*)self->unk00;
    long long count = ((char*)self->unk08 - begin) >> 3;
    if ((unsigned long long)count < (unsigned long long)(unsigned int)(idx + 1))
        return 0;
    BSPlatform_ContentId_SetFromPath(obj, ((void**)begin)[idx]);
    return 1;
}
