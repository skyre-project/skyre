// name: hkString::atof  // src: HAVOK_SDK (between matched neighbours of the same object 0.917; the same name in the 2010.2.0-r1 x86 libraries; declared static float hkString::atof(char const *))
// sub_140aa5ad0: float wrapper around strtod(s, nullptr), returning the double result narrowed to float.
extern "C" __declspec(dllimport) double strtod(const char* s, char** endptr);

extern "C" float sub_140aa5ad0(const char* in /* name src: FO4_PDB */) {
    return strtod(in, nullptr);
}
