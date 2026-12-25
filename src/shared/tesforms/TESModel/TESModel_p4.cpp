// TESModel: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESModel.h
#include "types/Struct_1401f2c80.h"
#include <stddef.h>
#include "types/TESModel.h"
extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t n, const char* src);
extern "C" void* crt_strrchr_a97fe(const char* s, int c);  // 1415a97fe

// sub_1401ead70  name: TESModel::GetDistantModelName  // src: FO4_PDB (TESModel::GetDistantModelName, Diaphora partial match (Same MD Index and constants, ratio 0.931), agrees with candidate rank 1)
// sub_1401ead70: copy vtable name into buffer, replace text after last '.' with "_far.NIF".
int TESModel::GetDistantModelName(char* apModelName /* name src: FO4_PDB */) {
    SKD_FN(1401ead70);
    // Virtual slot 0x20 returns the model path; 0x104 is MAX_PATH, the destination buffer size.
    const char* name = this->GetModel();  // src: GUESS (medium)
    strcpy_s(apModelName, 0x104, name);
    // 0x2e is '.'; find the extension so it can be replaced.
    char* dot = (char*)crt_strrchr_a97fe(apModelName, 0x2e);  // src: GUESS (high)
    if (dot)
        return strcpy_s(dot, (size_t)(apModelName - dot) + 0x104, "_far.NIF");
    return 0;
}
