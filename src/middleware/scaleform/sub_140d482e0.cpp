// name: GFxLoadVarsTask::GetData  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.967, 1 matched callees agree; declared bool GFxLoadVarsTask::GetData(GString *,int *,bool *)const)
// sub_140d482e0: if this->+0x3c == 1, call sub_140cfd1f0(a2, this+0x30), copy this->+0x38 (dword) to *a3 and this->+0x40 (byte) to *a4, return 1; else return 0.
#include "types/GString.h"
#include "types/GFxLoadVarsTask.h"

extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0

extern "C" char sub_140d482e0(GFxLoadVarsTask* self, GString* data, unsigned int* fileLen, unsigned char* succeeded) {
    if (self->Done != 1)
        return 0;
    GString_assign_fd1f0((unsigned long long*)data, (unsigned long long*)&self->Data);
    *fileLen = self->FileLen;
    *succeeded = self->Succeeded;
    return 1;
}
