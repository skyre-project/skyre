#include "global_names.h"
// name: hkpHavokSnapshot::save  // src: LE_MAP (?save@hkpHavokSnapshot@@SA?AVhkBool@@PBXABVhkClass@@PAVhkStreamWriter@@UOptions@1@PBULayoutRules@hkStructureLayout@@PAVAddObjectListener@hkPackfileWriter@@@Z, matched by the vtables it references: hkpHavokSnapshot::ConvertListener)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool* sub_140b98100(bool* okOut, long long rootObj, long long klass, long long writer, char modeBits, int a6, void*** listenerOut);
extern "C" char DAT_1419f6948[];
extern "C" char* sub_140b2f430(char* a);
extern "C" int hkSerializeUtil_savePackfile(void* a, void* b, void* c, void* d, void*** e, int f);  // 140c2b360
extern "C" int hkSerializeUtil_saveTagfile_2b500(void* a, void* b, void* c, void*** d, int e);  // 140c2b500
extern "C" void hkpHavokSnapshot_ConvertListener_dtor_97b50(void* a);  // 140b97b50

// Builds a listener/config object, dispatches to one of two solvers by modeBits bit 1, stores (result==0) into *okOut.
extern "C" bool* sub_140b98100(bool* okOut /* src: GUESS (medium) */, long long rootObj /* src: GUESS (medium) */, long long klass /* src: GUESS (medium) */, long long writer /* src: GUESS (medium) */, char modeBits /* src: GUESS (medium) */, int unusedArg /* src: GUESS (low) */, void*** listenerOut /* src: GUESS (medium) */) {
    struct Obj {
        void** vt;
        int v19;
        long long v20;
        int v21;
        unsigned v22;
    };
    struct Out {
        int v14;
        int v15;
        short v16;
        long long v17;
    };
    Obj o;
    o.v19 = 0x1ffff;
    o.v20 = 0;
    o.vt = (void**)hkpHavokSnapshot_ConvertListener_vftable;
    o.v21 = 0;
    o.v22 = 0x80000000;
    void*** listenerPtr = &o.vt;
    if (listenerOut)
        listenerPtr = listenerOut;
    int saveResult;
    if ((modeBits & 2) != 0) {
        Out s;
        s.v14 = 0;
        sub_140b2f430((char*)&s.v15);
        s.v16 = 0;
        s.v17 = 0;
        saveResult = hkSerializeUtil_savePackfile((void*)rootObj, (void*)klass, (void*)writer, &s, listenerPtr, modeBits & 1);
    } else {
        saveResult = hkSerializeUtil_saveTagfile_2b500((void*)rootObj, (void*)klass, (void*)writer, listenerPtr, modeBits & 1);
    }
    *okOut = (saveResult == 0);
    hkpHavokSnapshot_ConvertListener_dtor_97b50(&o);
    return okOut;
}
