// name: SetMarketplaceContentInstalled  // src: GUESS (confidence: medium) (called with true after an install, with false after removal; second flag says version is current)
// sub_1405890b0: lookup via sub_1405869a0; if non-null, virtual dispatch at vtbl+0x60 with (a2, a3).
#include <windows.h>
#include <stdint.h>

extern "C" void* FindMarketplaceContent(char* obj);  // 1405869a0

extern "C" void* sub_1405890b0(char* obj, unsigned char installed /* src: GUESS (low) */, unsigned char current /* src: GUESS (low) */) {
    void* result = FindMarketplaceContent(obj);
    if (result)
        return (*(void* (**)(void*, unsigned int, unsigned int))(*(char**)result + 0x60))(result, installed, current);
    return result;
}
