// name: GetFloatByIndex  // src: GUESS (confidence: low) (switch on int index selects one of six float getters, default 0.0f)
// sub_140c4c8f0: 6-way switch dispatching to float getter functions (default 0.0f)

extern "C" float GetGlobal_53c50();  // 140c53c50
extern "C" float GetGlobal_53c60();  // 140c53c60
extern "C" float GetGlobal_53c70();  // 140c53c70
extern "C" float GetGlobal_53c80();  // 140c53c80
extern "C" float GetGlobal_53c90();  // 140c53c90
extern "C" float GetGlobal_53ca0();  // 140c53ca0

extern "C" float sub_140c4c8f0(int indexKey /* src: GUESS (medium) */) {
    switch (indexKey) {
    case 0:
        return GetGlobal_53c50();
    case 1:
        return GetGlobal_53c60();
    case 2:
        return GetGlobal_53c70();
    case 3:
        return GetGlobal_53c80();
    case 4:
        return GetGlobal_53c90();
    case 5:
        return GetGlobal_53ca0();
    default:
        return 0.0f;
    }
}
