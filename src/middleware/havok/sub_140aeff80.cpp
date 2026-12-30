// name: hkbUtils::findMemberByPath  // src: FO4_PDB (hkbUtils::findMemberByPath, callgraph sim 0.94)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkVtableClassRegistry.h"
#include "types/Struct_140ab0c10.h"
#include "global_names.h"  // global names

namespace {
// Struct_140aeff80_rootObject_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140aeff80_rootObject_el {
    unsigned char component[0x4];  // 00  src: GUESS (medium)
};
}

extern "C" bool* hkClass_hasVtable(char* node, bool* out);  // 140ab1cd0
extern "C" int hkString_atoi(const char* a, int b);  // 140aa5ab0
extern "C" int hkClass_getNumMembers(const void* listHead);  // 140ab1b50
extern "C" char* hkClass_getMember_b19d0(char* self, int idx);  // 140ab19d0
extern "C" int hkString_strNcmp(const char* a, const char* b, int c);  // 140aa5920
extern "C" char* hkClassMember_getStructClass(char* a);  // 140ab1030
extern "C" int hkClassMember_getArrayMemberSize_b0fc0(void* a);  // 140ab0fc0
extern "C" int hkClassMember_getCstyleArraySize(char* a);  // 140ab1060
extern "C" int hkClassMember_getSizeInBytes(char* p1);  // 140ab0ae0
extern "C" char* hkClassMember_getClass(char* a);  // 140ab1040
extern "C" char DAT_143260f70[];

namespace {
// swizzle letter after a component path: w->3, x->0, y->1, z->2, anything else -> 0
inline int comp(const char* p, int v6) {
    switch ((int)*p - 0x77) {
    case 0: return 3;
    case 1: return v6;  // 'x' keeps the initial 0
    case 2: return 1;
    case 3: return 2;
    default: return v6;
    }
}
}

// Resolve a "name:idx/name/..." member path inside a Havok class description walk.
// a1 data pointer, a2 path, a3 out: type id, a4 out: class/enum info, a5 out: member record, a6 out: member base
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140aeff80(char* rootObject, const char* memberPath, int* memberTypeOut, long long* memberClassOut, long long* memberOut, char** arrayOut) {
    int componentIndex = 0;
    char* classRef = nullptr;
    const char* cursor = memberPath;
    if (!memberPath) {
    LABEL_41:
        *memberTypeOut = 0;
        *memberClassOut = 0;
        *memberOut = 0;
        return nullptr;
    }
    for (;;) {
        bool tmp;
        if (!classRef || *hkClass_hasVtable(classRef, &tmp)) {
            char* classRegistry = (*(char* (**)(void*))(*(char**)*(char**)hkSingleton_hkBuiltinTypeRegistry_s_instance + 0x28))(*(void**)hkSingleton_hkBuiltinTypeRegistry_s_instance);
            classRef = (char*)((hkVtableClassRegistry*)classRegistry)->getClassFromVirtualInstance(rootObject);
        }
        char c = *cursor;
        const char* copy = nullptr;
        const char* segStart = cursor;
        const char* srcCursor = cursor;
        int arrayIndex;
        if (c) {
            do {
                if (c == 0x2f)
                    break;
                bool zf = (c == 0x3a);
                c = srcCursor[1];
                if (zf)
                    copy = srcCursor;
                ++srcCursor;
            } while (c);
        }
        if (copy) {
            arrayIndex = hkString_atoi(copy + 1, 0);
        } else {
            arrayIndex = 0;
            copy = srcCursor;
        }
        int nameLen = (int)(long long)copy - (int)(long long)cursor;
        cursor = nullptr;
        if (*srcCursor)
            cursor = srcCursor + 1;
        int numMembers = hkClass_getNumMembers(classRef);
        int innerIndex = 0;
        Struct_140ab0c10* object = nullptr;
        bool found = false;
        if (numMembers > 0) {
            for (;;) {
                object = (Struct_140ab0c10*)hkClass_getMember_b19d0(classRef, innerIndex);
                *memberOut = (long long)object;
                if (!hkString_strNcmp(segStart, (const char*)object->unk00, nameLen) && !*(char*)((long long)object->unk00 + (long long)nameLen)) {
                    found = true;
                    break;
                }
                if (++innerIndex >= numMembers)
                    break;
            }
        }
        if (!found) {
            if (!cursor)
                goto LABEL_41;
            continue;
        }
        rootObject += object->unk1E;
        if (object->memberType == 0x16) {
            *arrayOut = rootObject;
            switch (object->elementType) {
            case 0xC:
            case 0xD: {
                long long result = *(long long*)(((long long)arrayIndex << 7) + *(long long*)rootObject);
                *memberClassOut = 0;
                bool isNull;
                if (object->elementType == 0xD) {
                    if (!cursor) {
                        *memberTypeOut = 0xD;
                        return (char*)result;
                    }
                    cursor += 4;
                }
                isNull = (cursor == nullptr);
                if (isNull) {
                    *memberTypeOut = 0xC;
                    return (char*)result;
                }
                componentIndex = comp(cursor, componentIndex);
                *memberTypeOut = 0xB;
                return (char*)&((Struct_140aeff80_rootObject_el*)result)[componentIndex];
            }
            case 0x14: {
                void** result = &((void**)(*(char**)rootObject))[arrayIndex];
                if (!cursor) {
                    *memberTypeOut = 0x14;
                    *memberClassOut = (long long)hkClassMember_getStructClass((char*)object);
                    return (char*)result;
                }
                rootObject = (char*)*result;
                break;
            }
            case 0x19: {
                char* arrayData = *(char**)rootObject;
                rootObject = arrayData + (long long)(int)(arrayIndex * hkClassMember_getArrayMemberSize_b0fc0(object));
                break;
            }
            default: {
                *memberTypeOut = object->elementType;
                *memberClassOut = 0;
                char* homogeneousData = *(char**)rootObject;
                return homogeneousData + (long long)(int)(arrayIndex * hkClassMember_getArrayMemberSize_b0fc0(object));
            }
            }
        } else {
            int cArraySize = hkClassMember_getCstyleArraySize((char*)object);
            if (cArraySize && arrayIndex) {
                int memberSize = hkClassMember_getSizeInBytes((char*)object);
                rootObject += (long long)(int)((memberSize / cArraySize) * arrayIndex);
            }
            switch (object->memberType) {
            case 0xC:
                *memberClassOut = 0;
                if (cursor) {
                    componentIndex = comp(cursor, componentIndex);
                    *memberTypeOut = 0xB;
                    return (char*)&((Struct_140aeff80_rootObject_el*)rootObject)[componentIndex];
                }
                *memberTypeOut = 0xC;
                return rootObject;
            case 0xD:
                *memberClassOut = 0;
                if (cursor) {
                    const char* componentName = cursor + 4;
                    if (componentName) {
                        componentIndex = comp(componentName, componentIndex);
                        *memberTypeOut = 0xB;
                        return (char*)&((Struct_140aeff80_rootObject_el*)rootObject)[componentIndex];
                    }
                    *memberTypeOut = 0xC;
                    return rootObject;
                }
                *memberTypeOut = 0xD;
                return rootObject;
            case 0x14:
                if (!cursor) {
                    *memberTypeOut = 0x14;
                    *memberClassOut = (long long)hkClassMember_getStructClass((char*)object);
                    return rootObject;
                }
                rootObject = *(char**)rootObject;
                break;
            case 0x19:
                break;
            default:
                *memberTypeOut = object->memberType;
                *memberClassOut = (long long)hkClassMember_getClass((char*)object);
                return rootObject;
            }
        }
        classRef = hkClassMember_getStructClass((char*)object);
        if (!cursor)
            goto LABEL_41;
    }
}
