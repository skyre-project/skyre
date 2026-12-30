// name: BSPlatform::GetUserCountry  // src: GUESS (confidence: medium) (Reads the user's geo ID, fetches its ISO country code as a narrow string, and passes it to bnet::ParseCountry)
// Reads the user's geo ID, fetches its ISO country code as a narrow string, and passes it to sub_1413161b0.
#include <windows.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

extern "C" int wcstombs_s(size_t*, char*, size_t, const wchar_t*, size_t);
extern "C" long long bnet_ParseCountry(void*);  // 1413161b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_1412b4c50() {
    wchar_t GeoData[16];
    char Dst[16];
    size_t PtNumOfCharConverted;
    unsigned long long* gq = (unsigned long long*)GeoData;
    gq[0] = 0;
    gq[1] = 0;
    gq[2] = 0;
    gq[3] = 0;
    GEOID UserGeoID = GetUserGeoID(0x10);
    GetGeoInfoW(UserGeoID, 4, GeoData, 0x20, 0);
    if (!GeoData[0])
        return 0;
    unsigned long long* dq = (unsigned long long*)Dst;
    dq[0] = 0;
    dq[1] = 0;
    size_t charCount = -1;
    do
        ++charCount;
    while (GeoData[charCount]);
    wcstombs_s(&PtNumOfCharConverted, Dst, 0x10, GeoData, charCount);
    return bnet_ParseCountry(Dst);
}
