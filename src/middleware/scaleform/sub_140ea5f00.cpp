// name: scePad_GetFeatureReport  // src: GUESS (confidence: medium) (HidD_GetFeature with the report number; error 0x8001002B when it fails)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ea5f00: store byte to out-param, HidD_GetFeature wrapper; returns 0 on success else 0x8001002b.
extern "C" unsigned char HidD_GetFeature_b943c(void* a1, char* a2, unsigned int a3);  // 1415b943c
extern "C" __declspec(dllimport) unsigned long GetLastError(void);

extern "C" unsigned int sub_140ea5f00(void* device /* src: GUESS (medium) */, unsigned int reportSize /* src: GUESS (medium) */, char reportId /* src: GUESS (medium) */, char* out /* src: GUESS (medium) */) {
    *out = reportId;
    unsigned char r = HidD_GetFeature_b943c(device, out, reportSize);
    unsigned int result = r ? 0u : 0x8001002bu;
    if (!r)
        GetLastError();
    return result;
}
