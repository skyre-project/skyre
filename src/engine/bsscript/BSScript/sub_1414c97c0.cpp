// name: CopyIndexedTableEntryChecked  // src: GUESS (confidence: low) (validates dest and entry, sets errno EINVAL on failure, copies 8-byte slot into dest[0] and a neighb)
// sub_1414c97c0: indexed 8-byte copy into *a1 (or zero + errno/EINVAL on failure), returns a2[a3+1+0x30 slot] and stores it at a1[1].
#include <windows.h>

extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70
extern "C" __declspec(dllimport) int* __cdecl _errno(void);
extern "C" __declspec(dllimport) void __cdecl _invalid_parameter_noinfo(void);

extern "C" unsigned long long sub_1414c97c0(double* dest /* src: GUESS (medium) */, char* table /* src: GUESS (medium) */, unsigned int index /* src: GUESS (medium) */) {
    unsigned long long value;  // src: GUESS (medium)
    // releases the object currently held by dest (BSScript::Object::ReleaseHeld)
    BSScript_Object_ReleaseHeld(dest);
    double* entry = (double*)(table + 8ull * index);  // src: GUESS (medium)
    if (!dest)
        goto LABEL_5;
    if (!entry) {
        *(unsigned long long*)dest = 0ull;
    LABEL_5:
        *_errno() = 0x16;
        _invalid_parameter_noinfo();
        goto LABEL_6;
    }
    *dest = *entry;
LABEL_6:
    value = *(unsigned long long*)(table + 8ull * (unsigned int)(index + 1) + 0x30);
    ((unsigned long long*)dest)[1] = value;
    return value;  // src: GUESS (low)
}
