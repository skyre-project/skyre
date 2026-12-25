// name: bnet::GetUserCountry  // src: GUESS (confidence: high) (Returns the user's GeoID via GetUserGeoID(0x10); on -1 returns 0, else tail-calls bnet::GetCountryOfGeoId(geoId))
// Returns the user's GeoID via GetUserGeoID(0x10); on -1 returns 0, else tail-calls sub_141316430(geoId).
#include <stdint.h>

extern "C" __declspec(dllimport) int GetUserGeoID(unsigned int);
extern "C" long long bnet_GetCountryOfGeoId(int geoId);  // 141316430

extern "C" long long sub_141317400() {
    int id = GetUserGeoID(0x10u);
    if (id == -1)
        return 0;
    return bnet_GetCountryOfGeoId(id);
}
