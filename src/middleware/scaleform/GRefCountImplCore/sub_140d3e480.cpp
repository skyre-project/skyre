// name: GFxLoadVarsTask::GFxLoadVarsTask  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.878, 2 matched callees agree; declared GFxLoadVarsTask::GFxLoadVarsTask(GFxLoadStates *,GString const &,GString const &))
#include "types/GFxLoadVarsTask.h"
#include "global_names.h"  // global names

extern "C" GFxLoadVarsTask* sub_140d3e480(GFxLoadVarsTask* self, void* pls, void* level0Path, void* url);
extern "C" unsigned long long* GString_ctor_fc640(unsigned long long* self, unsigned long long* src);  // 140cfc640
extern "C" void GString_ctor_fc9d0(void* p);  // 140cfc9d0
extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2aa40[];
extern "C" char DAT_141a2ad58[];

extern "C" GFxLoadVarsTask* sub_140d3e480(GFxLoadVarsTask* self, void* pls, void* level0Path, void* url) {
    self->ThisTaskId = 0x20001;
    *(void* volatile*)&self->unk00 = GRefCountImplCore_vftable;
    *(void* volatile*)&self->unk00 = GFxTask_vftable;
    self->RefCount = 1;
    *(void* volatile*)&self->unk00 = DAT_141a2ad58;
    self->CurrentState = 0;
    if (pls)
        RefCountImpl_AddRef(pls);
    *(void**)&self->pLoadStates = pls;
    GString_ctor_fc640((unsigned long long*)&self->Level0Path, (unsigned long long*)level0Path);
    GString_ctor_fc640((unsigned long long*)&self->Url, (unsigned long long*)url);
    GString_ctor_fc9d0(&self->Data);
    self->FileLen = 0;
    self->Done = 0;
    self->Succeeded = 0;
    return self;
}
