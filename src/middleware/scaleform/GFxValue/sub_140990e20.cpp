// name: UISaveLoadManager_LoadGameCallback  // src: GUESS (confidence: low) (passes two numbers from the movie on and calls slot 0xF of the save data system utility)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140990e20: conditionally pass two truncated doubles to a global-object call, then dispatch vfunc+0x78 on sub_14159a8d0()
#include "types/Struct_1409014e0.h"
#include "types/FxDelegateArgs.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include "global_names.h"  // global names
extern "C" void* DAT_143223e60;
extern "C" void BGSSaveLoadManager_UpdateCurrentCharacter(void* a, void* b);  // 1406245d0
extern "C" char* BSSaveDataRequest_Ctor(char* a, char* b, char* c, char* d);  // 14159b3b0

extern "C" __int64 sub_140990e20(FxDelegateArgs* self) {
    char requestStorage[40];
    int characterRequest[2];
    if ((int)self->_numArgs == 2) {
        Struct_1409014e0* p = (Struct_1409014e0*)self->_args;
        characterRequest[0] = (int)(long long)*(double*)&p->unk10;
        characterRequest[1] = (int)(long long)p->unk28;
        BGSSaveLoadManager_UpdateCurrentCharacter(pSaveLoadManager, characterRequest);
    }
    BSSaveDataRequest_Ctor(requestStorage, (char*)2, 0, 0);
    BSWin32SaveDataSystemUtility* dataSystemUtility = BSWin32SaveDataSystemUtility::GetSingleton();
    return ((__int64 (*)(BSWin32SaveDataSystemUtility*, int, void*))(*(const BSWin32SaveDataSystemUtility_vtbl**)dataSystemUtility)->Unk_0F)(dataSystemUtility, 0, requestStorage);
}
