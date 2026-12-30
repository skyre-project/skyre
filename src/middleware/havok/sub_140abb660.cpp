// name: hkTrackerTypeTreeNode::dumpType  // src: HAVOK_SDK (called from a matched function 0.822, 21 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkTrackerTypeTreeNode::dumpType(hkOstream &)const)
// sub_140abb660: recursively formats a type descriptor node into an output stream
#include "types/hkTrackerTypeTreeNode.h"
#include "types/hkOstream.h"
#include <stdint.h>
#include "types/Struct_140aaf000.h"

namespace {
// Struct_140abb660_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140abb660_i {
    unsigned char _pad_0[0x28];
    Struct_140abb660_i* next;  // 28  src: GUESS (low) (field of hkTrackerTypeTreeNode)
};
static_assert(sizeof(Struct_140abb660_i) == 0x30, "Struct_140abb660_i layout");
}

extern "C" Struct_140aaf000* hkOstream_write_char_aefd0(char* self, char ch);  // 140aaefd0
extern "C" void* hkOstream_write_char_const(char* self, const char* str);  // 140aaf000
extern "C" Struct_140aaf000* hkOstream_write_int(char* self, unsigned arg);  // 140aaf0d0
extern "C" char* write_hkOstream_hkSubString_const(char* a, char* b);  // 140abb550

extern "C" void sub_140abb660(hkTrackerTypeTreeNode* self, hkOstream* out) {
    switch (self->type) {
    case 0:
        hkOstream_write_char_const((char*)out, "(Unknown)");
        break;
    case 1:
        sub_140abb660((hkTrackerTypeTreeNode*)(void*)self->contains, out);
        hkOstream_write_char_const((char*)out, "*");
        break;
    case 2:
        sub_140abb660((hkTrackerTypeTreeNode*)(void*)self->contains, out);
        hkOstream_write_char_const((char*)out, "&");
        break;
    case 3:
        write_hkOstream_hkSubString_const((char*)out, (char*)&self->name.start);
        hkOstream_write_char_aefd0((char*)out, '<');
        for (Struct_140abb660_i* i = (Struct_140abb660_i*)(void*)self->contains; i; i = i->next) {
            if ((char*)i != (char*)(void*)self->contains)
                hkOstream_write_char_aefd0((char*)out, ',');
            sub_140abb660((hkTrackerTypeTreeNode*)i, out);
        }
        hkOstream_write_char_aefd0((char*)out, '>');
        break;
    case 4:
        hkOstream_write_char_const((char*)out, "int8");
        break;
    case 5:
        hkOstream_write_char_const((char*)out, "int16");
        break;
    case 6:
        hkOstream_write_char_const((char*)out, "int32");
        break;
    case 7:
        hkOstream_write_char_const((char*)out, "int64");
        break;
    case 8:
        hkOstream_write_char_const((char*)out, "uint8");
        break;
    case 9:
        hkOstream_write_char_const((char*)out, "uint16");
        break;
    case 10:
        hkOstream_write_char_const((char*)out, "uint32");
        break;
    case 11:
        hkOstream_write_char_const((char*)out, "uint64");
        break;
    case 12:
        hkOstream_write_char_const((char*)out, "float32");
        break;
    case 13:
        hkOstream_write_char_const((char*)out, "float64");
        break;
    case 14:
        hkOstream_write_char_const((char*)out, "bool");
        break;
    case 15:
        hkOstream_write_char_const((char*)out, "void");
        break;
    case 16:
    case 17:
    case 18:
        write_hkOstream_hkSubString_const((char*)out, (char*)&self->name.start);
        break;
    case 19: {
        sub_140abb660((hkTrackerTypeTreeNode*)(void*)self->contains, out);
        char* s1 = (char*)hkOstream_write_char_const((char*)out, "[");
        char* s2 = (char*)hkOstream_write_int(s1, self->dimension);
        hkOstream_write_char_const(s2, "]");
        break;
    }
    case 20:
        hkOstream_write_int((char*)out, self->dimension);
        break;
    default:
        break;
    }
}
