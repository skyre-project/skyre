// name: GFxMovieDataDef::LoadTaskData::GetInitActionListSize  // src: SCALEFORM_SDK (identical code 1.000; declared unsigned int GFxMovieDataDef::LoadTaskData::GetInitActionListSize(void)const)
// sub_140d80600: EnterCriticalSection(this+0x178); v = this->dword[+0x1c0]; LeaveCriticalSection; return v
#include "types/GFxMovieDataDef__LoadTaskData.h"

extern "C" __declspec(dllimport) void EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void*);

extern "C" unsigned int sub_140d80600(GFxMovieDataDef__LoadTaskData* p) {
    char* cs = (char*)&p->PlaylistLock;
    EnterCriticalSection(cs);
    unsigned int v = *(unsigned int*)&p->InitActionList_Size;
    LeaveCriticalSection(cs);
    return v;
}
