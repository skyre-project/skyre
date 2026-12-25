// name: GFxFontManager::CreateFontHandle  // src: SCALEFORM_SDK (called from a matched function 0.803; declared GFxFontHandle * GFxFontManager::CreateFontHandle(char const *,unsigned int,bool,GFxFontManager::FontSearchPathInfo *))
// sub_140dfb120 -- look up a name via sub_140dfb230; when `split` is set the name is a comma-separated list and each element
// (copied into a 128-byte stack buffer) is tried in turn until one resolves. Returns the first non-zero result.
#include "types/GFxFontManager__FontSearchPathInfo.h"
#include "types/GFxFontManager.h"
#include "types/ScaleformFontRecord.h"
extern "C" long long GFxFontManager_CreateFontHandleFromName(void*, const char*, unsigned, void*);  // 140dfb230
extern "C" char* crt_strchr_a97e0(const char*, int);  // 1415a97e0
extern "C" int crt_strncpy_s(char*, unsigned long long, const char*, unsigned long long);  // 1415a9882
extern "C" ScaleformFontRecord* sub_140dfb120(GFxFontManager* ctx /* src: GUESS (low) */, const char* name /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, char splitList /* src: GUESS (medium) */, GFxFontManager__FontSearchPathInfo* extra /* src: GUESS (low) */) {
    char buf[128];  // src: GUESS (medium) -- stack copy of one list element
    char* r;  // src: GUESS (medium) -- first non-zero result
    if (splitList == 0) return (ScaleformFontRecord*)GFxFontManager_CreateFontHandleFromName(ctx, name, flags, extra);
    r = nullptr;
    char* comma;  // src: GUESS (high) -- position of next ',' in the list
    do {
        comma = crt_strchr_a97e0(name, 0x2c);
        const char* next = name;  // src: GUESS (medium) -- start of the element after this one
        if (comma == 0) {
            r = (char*)(GFxFontManager_CreateFontHandleFromName(ctx, name, flags, extra));
            if (r != 0) return (ScaleformFontRecord*)r;
        } else {
            unsigned long long n = comma - name;  // src: GUESS (medium) -- element length
            if (n < 0x80) {
                crt_strncpy_s(buf, 0x7f, name, n);
                buf[n] = 0;
                name = buf;
                next = comma + 1;
                r = (char*)(GFxFontManager_CreateFontHandleFromName(ctx, name, flags, extra));
                if (r != 0) return (ScaleformFontRecord*)r;
            }
        }
        name = next;
    } while (comma != 0);
    return (ScaleformFontRecord*)r;
}
