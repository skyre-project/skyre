// name: LoadMeshForObject  // src: GUESS (confidence: low) (prefixes "Data\\Meshes\\" to a virtual-returned relative path, then calls a loader with flag true)
// sub_1401eb520: builds "Data\\Meshes\\" + obj->vfn20() into a stack buffer and calls sub_14043d250(buf, 1).
#include <windows.h>
#include <string.h>
#include <stdint.h>

extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t n, const char* src);
extern "C" __declspec(dllimport) int strcat_s(char* dst, size_t n, const char* src);
extern "C" void BSFaceGenUtils_VerifyFileOkay(char* path, bool flag);  // 14043d250

extern "C" void sub_1401eb520(void* obj /* src: GUESS (medium) */) {
    char path[280];  // src: GUESS (medium) (holds the assembled mesh path)
    strcpy_s(path, 0x104u, "Data\\Meshes\\");
    const char* subPath = (*(const char* (**)(void*))(*(char**)obj + 0x20))(obj);  // src: GUESS (medium) (relative mesh name from vfn20)
    strcat_s(path, 0x104u, subPath);
    BSFaceGenUtils_VerifyFileOkay(path, true);
}
