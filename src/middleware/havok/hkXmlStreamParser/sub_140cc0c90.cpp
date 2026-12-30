// name: hkXmlStreamParser::hkXmlStreamParser  // src: HAVOK_SDK (called from a matched function 0.721, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkXmlStreamParser::hkXmlStreamParser(hkStreamReader *))
#include "types/hkXmlStreamParser.h"
#include "types/hkStreamReader.h"
#include "types/Struct_140ab59a0.h"
#include "global_names.h"
extern "C" char DAT_141a1ed68[];
extern "C" Struct_140ab59a0* hkCachedHashMap_ctor_b5560(void** out);  // 140ab5560

extern "C" void* sub_140cc0c90(hkXmlStreamParser* self /* src: GUESS (medium) */, hkStreamReader* reader /* name src: FO4_PDB */) {
    unsigned char v5;
    hkXmlStreamParser* p = self;
    *(int*)&p->memSizeAndFlags = 0x1ffff;
    *(void**)p = hkXmlStreamParser_vftable;
    ((void* (*)(void*, unsigned char))hkCachedHashMap_ctor_b5560)(&p->attribMap, v5);
    p->keys.capacityAndFlags = 0x80000000;
    p->keys.data = 0;
    p->keys.size = 0;
    p->keyStorage.data = 0;
    p->keyStorage.size = 0;
    p->keyStorage.capacityAndFlags = 0x80000000;
    p->lex.ctor(reader);
    p->lexemes.data = 0;
    p->lexemes.size = 0;
    p->lexemes.capacityAndFlags = 0x80000000;
    p->token = 6;
    return self;
}
