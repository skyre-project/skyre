// name: hkXmlStreamParser::hasAttribute  // src: FO4_PDB (order: between 140cc0e60 and 140cc0f20; same size, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 41, here 41)
// sub_140cc0ed0: calls sub_140cc0d80(a1, a3, &tmp); *a2 = (result == 0); returns a2.
extern "C" int hkXmlStreamParser_getValue(__int64 self, __int64 key, void* out);  // 140cc0d80

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool* sub_140cc0ed0(__int64 parser /* src: GUESS (medium) */, bool* out /* src: GUESS (medium) */, __int64 key /* src: GUESS (medium) */) {
    unsigned long long span[3];
    *out = hkXmlStreamParser_getValue(parser, key, span) == 0;
    return out;
}
