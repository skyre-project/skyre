// name: PropertyBindContext  // src: GUESS (confidence: medium) (Haiku naming from its users' functions and variables); placeholder was Struct_1409c0dc0
// PropertyBindContext -- a plain struct, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct BSScript__IVMObjectBindInterface;

struct PropertyBindContext {
    uint64_t objectHandle;                    // 00  std::uint64_t  // src: GUESS (confidence: high) (converted to a string as the object the script is attached to)
    void* objectTypeInfo;                     // 08  // src: GUESS (confidence: high) (passed to ObjectTypeInfo GetProperty; holds the script name used in errors)
    void* virtualMachine;                     // 10  // src: GUESS (confidence: high) (used as the virtual machine for CreateArray, handle policy and error logging)
    BSScript__IVMObjectBindInterface* bindInterface; // 18  (run time: BSScript::IVMObjectBindInterface)  // src: GUESS (confidence: high) (bind interface asked whether an object type can be bound)
    void* propertyValues;                     // 20  // src: GUESS (confidence: medium) (its table receives each converted value under the property name)
    uint32_t flags;                           // 28  std::uint32_t  // src: GUESS (confidence: medium) +0x28 (old: unk28)
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(PropertyBindContext) == 0x30, "PropertyBindContext layout");
static_assert(offsetof(PropertyBindContext, objectHandle) == 0x00, "PropertyBindContext layout");
static_assert(offsetof(PropertyBindContext, objectTypeInfo) == 0x08, "PropertyBindContext layout");
static_assert(offsetof(PropertyBindContext, virtualMachine) == 0x10, "PropertyBindContext layout");
static_assert(offsetof(PropertyBindContext, bindInterface) == 0x18, "PropertyBindContext layout");
static_assert(offsetof(PropertyBindContext, propertyValues) == 0x20, "PropertyBindContext layout");
static_assert(offsetof(PropertyBindContext, flags) == 0x28, "PropertyBindContext layout");
