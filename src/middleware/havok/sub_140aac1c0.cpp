// name: getFullDirectoryPath_140aac1c0  // src: GUESS (confidence: medium) (converts the name as the native file system does, then GetFullPathName)
// Finds the full path of a directory, without a slash at its end. Returns the text, or null if that fails.
#include <windows.h>
#include "havok_string_buf.h"
#include "global_names.h"

extern "C" void (*DAT_1420bcee8)(const char* name, hkStringBuf* nativeName);  // makes the name one of the platform
extern "C" void hkStringBuf_assign(hkStringBuf* self, const char* text);  // 140aad6c0: operator=
extern "C" int hkStringBuf_endsWith(const hkStringBuf* self, const char* end);  // 140aadaa0: endsWith
extern "C" void hkStringBuf_clear(hkStringBuf* self);  // 140aadce0: clear
extern "C" void hkStringBuf_add(hkStringBuf* self, const char* text);  // 140aadff0: operator+=
extern "C" void hkStringBuf_chompEnd(hkStringBuf* self, int count);  // 140aae210: chompEnd
extern "C" bool hkStringBuf_replace_ae820(hkStringBuf* self, char from, char to, int replaceAll);  // 140aae820: replace

namespace {
struct LocalStringBuf : hkStringBuf {
    __forceinline LocalStringBuf() {
        string.data = string.storage;
        string.size = 1;
        string.capacityAndFlags = (int)sizeof(string.storage) | havok::kArrayDontFree;
        string.storage[0] = 0;
    }
    __forceinline explicit LocalStringBuf(const char* text) { hkStringBuf_ctor_ad370(this, text); }
    __forceinline ~LocalStringBuf() { havok::Free(*this); }
};
}  // namespace

extern "C" const char* sub_140aac1c0(const char* directory, hkStringBuf* fullPath) {
    constexpr DWORD kMaxPath = 0x1000;
    LocalStringBuf nativeName;
    {
        LocalStringBuf name(directory);
        if (havok::Length(name) > 0) {
            hkStringBuf_replace_ae820(&name, '\\', '/', true);
            if (!hkStringBuf_endsWith(&name, "/"))
                hkStringBuf_add(&name, "/");
            hkNativeFileSystem_s_havokToPlatformConvert(name.string.items, &nativeName);
        }
    }

    char buffer[kMaxPath];
    if (!GetFullPathNameA(nativeName.string.items, kMaxPath, buffer, nullptr)) {
        hkStringBuf_clear(fullPath);
        return nullptr;
    }
    hkStringBuf_assign(fullPath, buffer);
    hkStringBuf_chompEnd(fullPath, 1);
    return fullPath->string.items;
}
