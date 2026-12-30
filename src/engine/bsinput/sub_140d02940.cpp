// name: ReadSaveDataChunk  // src: GUESS (confidence: low) (Gets the save-data singleton, opens a handle via vtable +0x58, reads outData/count via vtable +0x18,)
// sub_140d02940: resolves a handle via sub_141598ef0/sub_1415993d0, runs two vtable dispatches on sub_14159a8d0's object, and releases the handle.
#include "types/BSWin32SaveDataSystemUtility.h"
#include "types/BSWin32SystemUtility.h"
#include "global_names.h"  // global names

// Opaque_140d02940_outData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d02940_outData;

namespace {
// Struct_140d02940_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d02940_obj {
    unsigned char _pad_0[0x8];
    int _absoluteCurrentPos;  // 08  src: GUESS (low) (field of NiBinaryStream)
    unsigned char _pad_C[0xC];
    void* _writeFn;  // 18  src: GUESS (low) (field of NiBinaryStream)
};
static_assert(sizeof(Struct_140d02940_obj) == 0x20, "Struct_140d02940_obj layout");
}
extern "C" char* sub_140cfac30(void* a, void* b, void* c, void* d);
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void);  // 141598ef0
extern "C" long long BSSystemUtility_CallVirtualSlot8(void* a);  // 1415993d0
extern "C" char* BSSaveDataRequest_Ctor(void* a, void* b, void* c, void* d);  // 14159b3b0
extern "C" void BSTEventSource_SendEvent_03100(void* a, void* b);  // 140d03100
extern "C" void* DAT_1420ccd30;

extern "C" long long sub_140d02940(char* key /* src: GUESS (low) */, Opaque_140d02940_outData* outData /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */) {
    void* handle[2];  // src: GUESS (low) -- holds the resolved object; [1] is a sentinel
    int record[2];  // src: GUESS (medium) -- 6-byte record written by sub_140cfac30 (+0/+2/+4)
    char buffer[40];  // src: GUESS (low)
    long long status;  // src: GUESS (low) -- carries the check result, then the final call result
    handle[1] = (void*)0xFFFFFFFFFFFFFFFEull;
    BSWin32SystemUtility* resolved = (BSWin32SystemUtility*)((void* (*)(void*))BSWin32SystemUtility_func)(key);  // src: GUESS (medium) -- object resolved from key
    status = BSSystemUtility_CallVirtualSlot8(resolved);
    if ((char)status) {
        sub_140cfac30(record, (char*)1, (char*)2, (char*)4);
        BSTEventSource_SendEvent_03100(key + 8, record);
        BSWin32SaveDataSystemUtility* saveUtil = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium) -- from GetSingleton name
        saveUtil->Unk_0B(handle, (const char*)sControlsRemapFile, 1);
        (*(void (**)(void*, unsigned))(*(char**)handle[0] + 0x98))(handle[0], count);
        Struct_140d02940_obj* obj = (Struct_140d02940_obj*)handle[0];  // src: GUESS (low)
        record[0] = 1;
        int bytesRead = (((int (*)(void*, char*, unsigned int, int*, int))obj->_writeFn))(obj, (char*)outData, count, record, 1);  // src: GUESS (medium) -- read count from outData
        obj->_absoluteCurrentPos += bytesRead;
        BSSaveDataRequest_Ctor(buffer, (char*)1, (char*)3, (char*)2);
        BSWin32SystemUtility_func();
        BSWin32SaveDataSystemUtility* saveUtil2 = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium) -- same singleton, second use
        status = ((long long (*)(void*, void**, char*, int, long long))(*(BSWin32SaveDataSystemUtility_vtbl**)(saveUtil2))->vf12)(saveUtil2, handle, buffer, 0, 0);
        if (handle[0])
            return (**(long long (***)(void*, int))handle[0])(handle[0], 1);
    }
    return status;  // src: GUESS (low)
}
