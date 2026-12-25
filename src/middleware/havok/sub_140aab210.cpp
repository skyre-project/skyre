// name: hkMatrix3::isOk  // src: GUESS (confidence: medium) (all three columns pass the check for finite numbers)
// True if none of the three columns has a number that is infinite or not a number.
struct hkBool {
    char value;
};

struct Vector4 {
    float v[4];
};

extern "C" hkBool* hkVector4_isOk3(const Vector4* vector, hkBool* result);  // 140aa74e0

static __forceinline bool IsOk(const Vector4& vector) {
    hkBool result;
    return hkVector4_isOk3(&vector, &result)->value != 0;
}

extern "C" hkBool* sub_140aab210(const Vector4* columns, hkBool* result) {
    result->value = IsOk(columns[0]) && IsOk(columns[1]) && IsOk(columns[2]);
    return result;
}
