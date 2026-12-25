// name: __scrt_is_nonwritable_in_current_image  // src: GUESS (confidence: high) (the runtime's start-up check: the address lies in a section of this image that cannot be written)
// Whether an address lies in a read-only section of this program.
#include <windows.h>

extern "C" const IMAGE_DOS_HEADER __ImageBase;

extern "C" bool sub_1415a77bc(const void* target /* src: GUESS (high) */) {
    if (__ImageBase.e_magic != IMAGE_DOS_SIGNATURE)
        return false;
    const char* base = (const char*)&__ImageBase;
    const IMAGE_NT_HEADERS* headers = (const IMAGE_NT_HEADERS*)(base + __ImageBase.e_lfanew);
    if (headers->Signature != IMAGE_NT_SIGNATURE || headers->OptionalHeader.Magic != IMAGE_NT_OPTIONAL_HDR_MAGIC)
        return false;
    const ULONG_PTR offset = (const char*)target - base;
    const IMAGE_SECTION_HEADER* section = IMAGE_FIRST_SECTION(headers);
    const IMAGE_SECTION_HEADER* end = section + headers->FileHeader.NumberOfSections;
    for (; section != end; ++section)
        if (offset >= section->VirtualAddress && offset < section->VirtualAddress + section->Misc.VirtualSize)
            return !(section->Characteristics & IMAGE_SCN_MEM_WRITE);
    return false;
}
