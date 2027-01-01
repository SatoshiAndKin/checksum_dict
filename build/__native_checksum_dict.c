#ifndef DIFFCHECK_PLACEHOLDER
#define DIFFCHECK_PLACEHOLDER 0
#endif
#include <init.c>
#include <getargs.c>
#include <getargsfast.c>
#include <int_ops.c>
#include <float_ops.c>
#include <str_ops.c>
#include <bytes_ops.c>
#include <list_ops.c>
#include <dict_ops.c>
#include <set_ops.c>
#include <tuple_ops.c>
#include <exc_ops.c>
#include <misc_ops.c>
#include <generic_ops.c>
#include <pythonsupport.c>
#include <function_wrapper.c>
#include "__native_checksum_dict.h"
#include "__native_internal_checksum_dict.h"
static PyMethodDef _utilsmodule_methods[] = {
    {"attempt_checksum", (PyCFunction)CPyPy__utils___attempt_checksum, METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("attempt_checksum(value)\n--\n\n") /* docstring */},
    {"checksum_or_raise", (PyCFunction)CPyPy__utils___checksum_or_raise, METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("checksum_or_raise(string)\n--\n\n") /* docstring */},
    {"_type_has_checksum_addr", (PyCFunction)CPyPy__utils____type_has_checksum_addr, METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("_type_has_checksum_addr(typ)\n--\n\n") /* docstring */},
    {NULL, NULL, 0, NULL}
};

int CPyExec_checksum_dict____utils(PyObject *module)
{
    intern_strings();
    PyObject* modname = NULL;
    modname = PyObject_GetAttrString((PyObject *)CPyModule_checksum_dict____utils__internal, "__name__");
    CPyStatic__utils___globals = PyModule_GetDict(CPyModule_checksum_dict____utils__internal);
    if (unlikely(CPyStatic__utils___globals == NULL))
        goto fail;
    if (CPyGlobalsInit() < 0)
        goto fail;
    char result = CPyDef__utils_____top_level__();
    if (result == 2)
        goto fail;
    Py_DECREF(modname);
    return 0;
    fail:
    Py_CLEAR(CPyModule_checksum_dict____utils__internal);
    Py_CLEAR(modname);
    CPy_XDECREF(CPyStatic__utils____KNOWN_CHECKSUMMED_TYPES);
    CPyStatic__utils____KNOWN_CHECKSUMMED_TYPES = NULL;
    return -1;
}
static struct PyModuleDef _utilsmodule = {
    PyModuleDef_HEAD_INIT,
    "checksum_dict._utils",
    NULL, /* docstring */
    0,       /* size of per-interpreter state of the module */
    _utilsmodule_methods,
    NULL,
};

PyObject *CPyInitOnly_checksum_dict____utils(void)
{
    if (CPyModule_checksum_dict____utils__internal) {
        Py_INCREF(CPyModule_checksum_dict____utils__internal);
        return CPyModule_checksum_dict____utils__internal;
    }
    CPyModule_checksum_dict____utils__internal = PyModule_Create(&_utilsmodule);
    return CPyModule_checksum_dict____utils__internal;
}

PyObject *CPyInit_checksum_dict____utils(void)
{
    PyObject* modname = NULL;
    if (CPyModule_checksum_dict____utils__internal) {
        Py_INCREF(CPyModule_checksum_dict____utils__internal);
        return CPyModule_checksum_dict____utils__internal;
    }
    CPyModule_checksum_dict____utils__internal = PyModule_Create(&_utilsmodule);
    if (unlikely(CPyModule_checksum_dict____utils__internal == NULL))
        goto fail;
    modname = PyUnicode_FromString("checksum_dict._utils");
    if (modname == NULL) CPyError_OutOfMemory();
    int rv = 0;
    PyObject *mod_dict = PyImport_GetModuleDict();
    PyObject *shared_lib = NULL;
    rv = PyDict_GetItemStringRef(mod_dict, "checksum_dict__mypyc", &shared_lib);
    if (rv < 0) goto fail;
    PyObject *shared_lib_file = PyObject_GetAttrString(shared_lib, "__file__");
    if (shared_lib_file == NULL) goto fail;
    PyObject *ext_suffix = PyUnicode_FromString(".cpython-313-x86_64-linux-gnu.so");
    if (ext_suffix == NULL) CPyError_OutOfMemory();
    Py_ssize_t is_pkg = 0;
    rv = CPyImport_SetDunderAttrs(CPyModule_checksum_dict____utils__internal, modname, shared_lib_file, ext_suffix, is_pkg);
    Py_DECREF(ext_suffix);
    Py_DECREF(shared_lib_file);
    if (rv < 0) goto fail;
    if (PyObject_SetItem(PyImport_GetModuleDict(), modname, CPyModule_checksum_dict____utils__internal) < 0)
        goto fail;
    Py_CLEAR(modname);
    if (CPyExec_checksum_dict____utils(CPyModule_checksum_dict____utils__internal) != 0)
        goto fail;
    return CPyModule_checksum_dict____utils__internal;
    fail:
    {
            PyObject *exc_type, *exc_val, *exc_tb;
            PyErr_Fetch(&exc_type, &exc_val, &exc_tb);
            if (modname == NULL) {
                    modname = PyUnicode_FromString("checksum_dict._utils");
                    if (modname == NULL) CPyError_OutOfMemory();
                }
                PyObject_DelItem(PyImport_GetModuleDict(), modname);
                PyErr_Clear();
                Py_DECREF(modname);
                Py_CLEAR(CPyModule_checksum_dict____utils__internal);
                PyErr_Restore(exc_type, exc_val, exc_tb);
        }
        return NULL;
    }
    
PyObject *CPyDef__utils___attempt_checksum(PyObject *cpy_r_value) {
    char cpy_r_r0;
    PyObject *cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    PyObject *cpy_r_r4;
    char cpy_r_r5;
    PyObject *cpy_r_r6;
    PyObject *cpy_r_r7;
    PyObject **cpy_r_r9;
    PyObject *cpy_r_r10;
    PyObject *cpy_r_r11;
    PyObject *cpy_r_r12;
    PyObject *cpy_r_r13;
    char cpy_r_r14;
    PyObject *cpy_r_r15;
    PyObject *cpy_r_r16;
    PyObject *cpy_r_r17;
    PyObject *cpy_r_r18;
    PyObject *cpy_r_r19;
    char cpy_r_r20;
    PyObject *cpy_r_r21;
    PyObject *cpy_r_r22;
    PyObject *cpy_r_r23;
    PyObject *cpy_r_r24;
    PyObject *cpy_r_r25;
    PyObject *cpy_r_r26;
    PyObject *cpy_r_r27;
    PyObject **cpy_r_r29;
    PyObject *cpy_r_r30;
    PyObject *cpy_r_r31;
    PyObject *cpy_r_r32;
    PyObject *cpy_r_r33;
    PyObject *cpy_r_r34;
    cpy_r_r0 = PyUnicode_Check(cpy_r_value);
    if (!cpy_r_r0) goto CPyL4;
    CPy_INCREF(cpy_r_value);
    if (likely(PyUnicode_Check(cpy_r_value)))
        cpy_r_r1 = cpy_r_value;
    else {
        CPy_TypeErrorTraceback("checksum_dict/_utils.py", "attempt_checksum", 24, CPyStatic__utils___globals, "str", cpy_r_value);
        goto CPyL27;
    }
    cpy_r_r2 = CPyDef__utils___checksum_or_raise(cpy_r_r1);
    CPy_DECREF(cpy_r_r1);
    if (unlikely(cpy_r_r2 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "attempt_checksum", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL27;
    }
    return cpy_r_r2;
CPyL4: ;
    cpy_r_r3 = CPy_TYPE(cpy_r_value);
    CPy_INCREF(cpy_r_r3);
    cpy_r_r4 = (PyObject *)&PyBytes_Type;
    cpy_r_r5 = cpy_r_r3 == cpy_r_r4;
    CPy_DECREF(cpy_r_r3);
    if (cpy_r_r5) {
        goto CPyL28;
    } else
        goto CPyL10;
CPyL5: ;
    CPy_INCREF(cpy_r_value);
    cpy_r_r6 = cpy_r_value;
    cpy_r_r7 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'hex' */
    PyObject *cpy_r_r8[1] = {cpy_r_r6};
    cpy_r_r9 = (PyObject **)&cpy_r_r8;
    cpy_r_r10 = PyObject_VectorcallMethod(cpy_r_r7, cpy_r_r9, 9223372036854775809ULL, 0);
    if (unlikely(cpy_r_r10 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "attempt_checksum", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL29;
    }
    CPy_DECREF(cpy_r_r6);
    cpy_r_r11 = cpy_r_r10;
    if (likely(PyUnicode_Check(cpy_r_r11)))
        cpy_r_r12 = cpy_r_r11;
    else {
        CPy_TypeErrorTraceback("checksum_dict/_utils.py", "attempt_checksum", 26, CPyStatic__utils___globals, "str", cpy_r_r11);
        goto CPyL27;
    }
    cpy_r_r13 = CPyDef__utils___checksum_or_raise(cpy_r_r12);
    CPy_DECREF(cpy_r_r12);
    if (unlikely(cpy_r_r13 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "attempt_checksum", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL27;
    }
    return cpy_r_r13;
CPyL10: ;
    cpy_r_r14 = CPyDef__utils____type_has_checksum_addr(cpy_r_r3);
    if (unlikely(cpy_r_r14 == 2)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "attempt_checksum", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL30;
    }
    if (cpy_r_r14) {
        goto CPyL31;
    } else
        goto CPyL16;
CPyL12: ;
    CPy_INCREF(cpy_r_value);
    cpy_r_r15 = cpy_r_value;
    cpy_r_r16 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'address' */
    cpy_r_r17 = CPyObject_GetAttr(cpy_r_r15, cpy_r_r16);
    CPy_DECREF(cpy_r_r15);
    if (unlikely(cpy_r_r17 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "attempt_checksum", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL27;
    }
    if (likely(PyUnicode_Check(cpy_r_r17)))
        cpy_r_r18 = cpy_r_r17;
    else {
        CPy_TypeErrorTraceback("checksum_dict/_utils.py", "attempt_checksum", 28, CPyStatic__utils___globals, "str", cpy_r_r17);
        goto CPyL27;
    }
    return cpy_r_r18;
CPyL16: ;
    cpy_r_r19 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'address' */
    cpy_r_r20 = PyObject_HasAttr(cpy_r_r3, cpy_r_r19);
    CPy_DECREF(cpy_r_r3);
    if (!cpy_r_r20) goto CPyL22;
    CPy_INCREF(cpy_r_value);
    cpy_r_r21 = cpy_r_value;
    cpy_r_r22 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'address' */
    cpy_r_r23 = CPyObject_GetAttr(cpy_r_r21, cpy_r_r22);
    CPy_DECREF(cpy_r_r21);
    if (unlikely(cpy_r_r23 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "attempt_checksum", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL27;
    }
    if (likely(PyUnicode_Check(cpy_r_r23)))
        cpy_r_r24 = cpy_r_r23;
    else {
        CPy_TypeErrorTraceback("checksum_dict/_utils.py", "attempt_checksum", 30, CPyStatic__utils___globals, "str", cpy_r_r23);
        goto CPyL27;
    }
    cpy_r_r25 = CPyDef__utils___checksum_or_raise(cpy_r_r24);
    CPy_DECREF(cpy_r_r24);
    if (unlikely(cpy_r_r25 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "attempt_checksum", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL27;
    }
    return cpy_r_r25;
CPyL22: ;
    CPy_INCREF(cpy_r_value);
    cpy_r_r26 = cpy_r_value;
    cpy_r_r27 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'hex' */
    PyObject *cpy_r_r28[1] = {cpy_r_r26};
    cpy_r_r29 = (PyObject **)&cpy_r_r28;
    cpy_r_r30 = PyObject_VectorcallMethod(cpy_r_r27, cpy_r_r29, 9223372036854775809ULL, 0);
    if (unlikely(cpy_r_r30 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "attempt_checksum", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL32;
    }
    CPy_DECREF(cpy_r_r26);
    cpy_r_r31 = cpy_r_r30;
    if (likely(PyUnicode_Check(cpy_r_r31)))
        cpy_r_r32 = cpy_r_r31;
    else {
        CPy_TypeErrorTraceback("checksum_dict/_utils.py", "attempt_checksum", 32, CPyStatic__utils___globals, "str", cpy_r_r31);
        goto CPyL27;
    }
    cpy_r_r33 = CPyDef__utils___checksum_or_raise(cpy_r_r32);
    CPy_DECREF(cpy_r_r32);
    if (unlikely(cpy_r_r33 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "attempt_checksum", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL27;
    }
    return cpy_r_r33;
CPyL27: ;
    cpy_r_r34 = NULL;
    return cpy_r_r34;
CPyL28: ;
    CPy_DECREF(cpy_r_r3);
    goto CPyL5;
CPyL29: ;
    CPy_DecRef(cpy_r_r6);
    goto CPyL27;
CPyL30: ;
    CPy_DecRef(cpy_r_r3);
    goto CPyL27;
CPyL31: ;
    CPy_DECREF(cpy_r_r3);
    goto CPyL12;
CPyL32: ;
    CPy_DecRef(cpy_r_r26);
    goto CPyL27;
}
    
    PyObject *CPyPy__utils___attempt_checksum(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
        static const char * const kwlist[] = {"value", 0};
        static CPyArg_Parser parser = {"O:attempt_checksum", kwlist, 0};
        PyObject *obj_value;
        if (!CPyArg_ParseStackAndKeywordsOneArg(args, nargs, kwnames, &parser, &obj_value)) {
            return NULL;
        }
        PyObject *arg_value;
        if (PyUnicode_Check(obj_value))
            arg_value = obj_value;
        else {
            arg_value = NULL;
        }
        if (arg_value != NULL) goto __LL1;
        if (PyBytes_Check(obj_value))
            arg_value = obj_value;
        else {
            arg_value = NULL;
        }
        if (arg_value != NULL) goto __LL1;
        arg_value = obj_value;
        if (arg_value != NULL) goto __LL1;
        CPy_TypeError("union[str, bytes, object]", obj_value); 
        goto fail;
__LL1: ;
        PyObject *retval = CPyDef__utils___attempt_checksum(arg_value);
        return retval;
fail: ;
        CPy_AddTraceback("checksum_dict/_utils.py", "attempt_checksum", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        return NULL;
    }
    
PyObject *CPyDef__utils___checksum_or_raise(PyObject *cpy_r_string) {
    PyObject *cpy_r_r0;
    PyObject *cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject **cpy_r_r4;
    PyObject *cpy_r_r5;
    PyObject *cpy_r_r6;
    tuple_T3OOO cpy_r_r7;
    PyObject *cpy_r_r8;
    PyObject *cpy_r_r9;
    PyObject *cpy_r_r10;
    char cpy_r_r11;
    PyObject *cpy_r_r12;
    PyObject *cpy_r_r13;
    PyObject *cpy_r_r14;
    PyObject *cpy_r_r15;
    PyObject *cpy_r_r16;
    PyObject *cpy_r_r17;
    PyObject *cpy_r_r18;
    PyObject **cpy_r_r20;
    PyObject *cpy_r_r21;
    char cpy_r_r22;
    PyObject *cpy_r_r23;
    cpy_r_r0 = CPyStatic__utils___globals;
    cpy_r_r1 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'to_checksum_address' */
    cpy_r_r2 = CPyDict_GetItem(cpy_r_r0, cpy_r_r1);
    if (unlikely(cpy_r_r2 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "checksum_or_raise", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL5;
    }
    PyObject *cpy_r_r3[1] = {cpy_r_string};
    cpy_r_r4 = (PyObject **)&cpy_r_r3;
    cpy_r_r5 = PyObject_Vectorcall(cpy_r_r2, cpy_r_r4, 1, 0);
    CPy_DECREF(cpy_r_r2);
    if (unlikely(cpy_r_r5 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "checksum_or_raise", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL5;
    }
    if (likely(PyUnicode_Check(cpy_r_r5)))
        cpy_r_r6 = cpy_r_r5;
    else {
        CPy_TypeErrorTraceback("checksum_dict/_utils.py", "checksum_or_raise", 37, CPyStatic__utils___globals, "str", cpy_r_r5);
        goto CPyL5;
    }
    return cpy_r_r6;
CPyL5: ;
    cpy_r_r7 = CPy_CatchError();
    cpy_r_r8 = CPyModule_builtins;
    cpy_r_r9 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'ValueError' */
    cpy_r_r10 = CPyObject_GetAttr(cpy_r_r8, cpy_r_r9);
    if (unlikely(cpy_r_r10 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "checksum_or_raise", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL14;
    }
    cpy_r_r11 = CPy_ExceptionMatches(cpy_r_r10);
    CPy_DecRef(cpy_r_r10);
    if (!cpy_r_r11) goto CPyL12;
    cpy_r_r12 = CPy_GetExcValue();
    CPy_DecRef(cpy_r_r12);
    cpy_r_r13 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* "'" */
    cpy_r_r14 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* "' is not a valid ETH address" */
    cpy_r_r15 = CPyStr_Build(3, cpy_r_r13, cpy_r_string, cpy_r_r14);
    if (unlikely(cpy_r_r15 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "checksum_or_raise", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL14;
    }
    cpy_r_r16 = CPyModule_builtins;
    cpy_r_r17 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'ValueError' */
    cpy_r_r18 = CPyObject_GetAttr(cpy_r_r16, cpy_r_r17);
    if (unlikely(cpy_r_r18 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "checksum_or_raise", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL17;
    }
    PyObject *cpy_r_r19[1] = {cpy_r_r15};
    cpy_r_r20 = (PyObject **)&cpy_r_r19;
    cpy_r_r21 = PyObject_Vectorcall(cpy_r_r18, cpy_r_r20, 1, 0);
    CPy_DecRef(cpy_r_r18);
    if (unlikely(cpy_r_r21 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "checksum_or_raise", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL17;
    }
    CPy_DecRef(cpy_r_r15);
    CPy_Raise(cpy_r_r21);
    CPy_DecRef(cpy_r_r21);
    if (unlikely(!0)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "checksum_or_raise", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL14;
    } else
        goto CPyL18;
CPyL11: ;
    CPy_Unreachable();
CPyL12: ;
    CPy_Reraise();
    if (!0) {
        goto CPyL14;
    } else
        goto CPyL19;
CPyL13: ;
    CPy_Unreachable();
CPyL14: ;
    CPy_RestoreExcInfo(cpy_r_r7);
    CPy_DecRef(cpy_r_r7.f0);
    CPy_DecRef(cpy_r_r7.f1);
    CPy_DecRef(cpy_r_r7.f2);
    cpy_r_r22 = CPy_KeepPropagating();
    if (!cpy_r_r22) goto CPyL16;
    CPy_Unreachable();
CPyL16: ;
    cpy_r_r23 = NULL;
    return cpy_r_r23;
CPyL17: ;
    CPy_DecRef(cpy_r_r15);
    goto CPyL14;
CPyL18: ;
    CPy_DecRef(cpy_r_r7.f0);
    CPy_DecRef(cpy_r_r7.f1);
    CPy_DecRef(cpy_r_r7.f2);
    goto CPyL11;
CPyL19: ;
    CPy_DecRef(cpy_r_r7.f0);
    CPy_DecRef(cpy_r_r7.f1);
    CPy_DecRef(cpy_r_r7.f2);
    goto CPyL13;
}
    
    PyObject *CPyPy__utils___checksum_or_raise(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
        static const char * const kwlist[] = {"string", 0};
        static CPyArg_Parser parser = {"O:checksum_or_raise", kwlist, 0};
        PyObject *obj_string;
        if (!CPyArg_ParseStackAndKeywordsOneArg(args, nargs, kwnames, &parser, &obj_string)) {
            return NULL;
        }
        PyObject *arg_string;
        if (likely(PyUnicode_Check(obj_string)))
            arg_string = obj_string;
        else {
            CPy_TypeError("str", obj_string); 
            goto fail;
        }
        PyObject *retval = CPyDef__utils___checksum_or_raise(arg_string);
        return retval;
fail: ;
        CPy_AddTraceback("checksum_dict/_utils.py", "checksum_or_raise", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        return NULL;
    }
    
char CPyDef__utils____type_has_checksum_addr(PyObject *cpy_r_typ) {
    PyObject *cpy_r_r0;
    char cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    PyObject *cpy_r_has_checksum_addr;
    PyObject *cpy_r_r4;
    char cpy_r_r5;
    PyObject *cpy_r_r6;
    PyObject *cpy_r_r7;
    PyObject *cpy_r_r8;
    PyObject *cpy_r_r9;
    PyObject *cpy_r_r10;
    tuple_T3OOO cpy_r_r11;
    PyObject *cpy_r_r12;
    PyObject *cpy_r_r13;
    PyObject *cpy_r_r14;
    PyObject *cpy_r_r15;
    int32_t cpy_r_r16;
    char cpy_r_r17;
    char cpy_r_r18;
    char cpy_r_r19;
    PyObject *cpy_r_r20;
    int32_t cpy_r_r21;
    char cpy_r_r22;
    char cpy_r_r23;
    PyObject *cpy_r_r24;
    char cpy_r_r25;
    PyObject *cpy_r_r26;
    char cpy_r_r27;
    PyObject *cpy_r_r28;
    int32_t cpy_r_r29;
    char cpy_r_r30;
    char cpy_r_r31;
    char cpy_r_r32;
    cpy_r_r0 = CPyStatic__utils____KNOWN_CHECKSUMMED_TYPES;
    if (likely(cpy_r_r0 != NULL)) goto CPyL3;
    PyErr_SetString(PyExc_NameError, "value for final name \"_KNOWN_CHECKSUMMED_TYPES\" was not set");
    cpy_r_r1 = 0;
    if (unlikely(!cpy_r_r1)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "_type_has_checksum_addr", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL24;
    }
    CPy_Unreachable();
CPyL3: ;
    cpy_r_r2 = CPyDict_GetWithNone(cpy_r_r0, cpy_r_typ);
    if (unlikely(cpy_r_r2 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "_type_has_checksum_addr", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL24;
    }
    if (PyBool_Check(cpy_r_r2))
        cpy_r_r3 = cpy_r_r2;
    else {
        cpy_r_r3 = NULL;
    }
    if (cpy_r_r3 != NULL) goto __LL2;
    if (cpy_r_r2 == Py_None)
        cpy_r_r3 = cpy_r_r2;
    else {
        cpy_r_r3 = NULL;
    }
    if (cpy_r_r3 != NULL) goto __LL2;
    CPy_TypeErrorTraceback("checksum_dict/_utils.py", "_type_has_checksum_addr", 43, CPyStatic__utils___globals, "bool or None", cpy_r_r2);
    goto CPyL24;
__LL2: ;
    cpy_r_has_checksum_addr = cpy_r_r3;
    cpy_r_r4 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r5 = cpy_r_has_checksum_addr == cpy_r_r4;
    if (cpy_r_r5) {
        goto CPyL25;
    } else
        goto CPyL22;
CPyL6: ;
    cpy_r_r6 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__module__' */
    cpy_r_r7 = CPyObject_GetAttr(cpy_r_typ, cpy_r_r6);
    if (unlikely(cpy_r_r7 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "_type_has_checksum_addr", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL24;
    }
    if (likely(PyUnicode_Check(cpy_r_r7)))
        cpy_r_r8 = cpy_r_r7;
    else {
        CPy_TypeErrorTraceback("checksum_dict/_utils.py", "_type_has_checksum_addr", 45, CPyStatic__utils___globals, "str", cpy_r_r7);
        goto CPyL24;
    }
    cpy_r_r9 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '.' */
    cpy_r_r10 = PyUnicode_Partition(cpy_r_r8, cpy_r_r9);
    CPy_DECREF(cpy_r_r8);
    if (unlikely(cpy_r_r10 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "_type_has_checksum_addr", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL24;
    }
    PyObject *__tmp3;
    if (unlikely(!(PyTuple_Check(cpy_r_r10) && PyTuple_GET_SIZE(cpy_r_r10) == 3))) {
        __tmp3 = NULL;
        goto __LL4;
    }
    if (likely(PyUnicode_Check(PyTuple_GET_ITEM(cpy_r_r10, 0))))
        __tmp3 = PyTuple_GET_ITEM(cpy_r_r10, 0);
    else {
        __tmp3 = NULL;
    }
    if (__tmp3 == NULL) goto __LL4;
    if (likely(PyUnicode_Check(PyTuple_GET_ITEM(cpy_r_r10, 1))))
        __tmp3 = PyTuple_GET_ITEM(cpy_r_r10, 1);
    else {
        __tmp3 = NULL;
    }
    if (__tmp3 == NULL) goto __LL4;
    if (likely(PyUnicode_Check(PyTuple_GET_ITEM(cpy_r_r10, 2))))
        __tmp3 = PyTuple_GET_ITEM(cpy_r_r10, 2);
    else {
        __tmp3 = NULL;
    }
    if (__tmp3 == NULL) goto __LL4;
    __tmp3 = cpy_r_r10;
__LL4: ;
    if (unlikely(__tmp3 == NULL)) {
        CPy_TypeError("tuple[str, str, str]", cpy_r_r10); cpy_r_r11 = (tuple_T3OOO) { NULL, NULL, NULL };
    } else {
        PyObject *__tmp5 = PyTuple_GET_ITEM(cpy_r_r10, 0);
        CPy_INCREF(__tmp5);
        PyObject *__tmp6;
        if (likely(PyUnicode_Check(__tmp5)))
            __tmp6 = __tmp5;
        else {
            CPy_TypeError("str", __tmp5); 
            __tmp6 = NULL;
        }
        cpy_r_r11.f0 = __tmp6;
        PyObject *__tmp7 = PyTuple_GET_ITEM(cpy_r_r10, 1);
        CPy_INCREF(__tmp7);
        PyObject *__tmp8;
        if (likely(PyUnicode_Check(__tmp7)))
            __tmp8 = __tmp7;
        else {
            CPy_TypeError("str", __tmp7); 
            __tmp8 = NULL;
        }
        cpy_r_r11.f1 = __tmp8;
        PyObject *__tmp9 = PyTuple_GET_ITEM(cpy_r_r10, 2);
        CPy_INCREF(__tmp9);
        PyObject *__tmp10;
        if (likely(PyUnicode_Check(__tmp9)))
            __tmp10 = __tmp9;
        else {
            CPy_TypeError("str", __tmp9); 
            __tmp10 = NULL;
        }
        cpy_r_r11.f2 = __tmp10;
    }
    CPy_DECREF(cpy_r_r10);
    if (unlikely(cpy_r_r11.f0 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "_type_has_checksum_addr", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL24;
    }
    cpy_r_r12 = cpy_r_r11.f0;
    CPy_INCREF(cpy_r_r12);
    CPy_DECREF(cpy_r_r11.f0);
    CPy_DECREF(cpy_r_r11.f1);
    CPy_DECREF(cpy_r_r11.f2);
    cpy_r_r13 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* frozenset({'Contract', 'ERC20'}) */
    cpy_r_r14 = CPy_GetName(cpy_r_typ);
    if (unlikely(cpy_r_r14 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "_type_has_checksum_addr", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL26;
    }
    if (likely(PyUnicode_Check(cpy_r_r14)))
        cpy_r_r15 = cpy_r_r14;
    else {
        CPy_TypeErrorTraceback("checksum_dict/_utils.py", "_type_has_checksum_addr", 46, CPyStatic__utils___globals, "str", cpy_r_r14);
        goto CPyL26;
    }
    cpy_r_r16 = PySet_Contains(cpy_r_r13, cpy_r_r15);
    CPy_DECREF(cpy_r_r15);
    cpy_r_r17 = cpy_r_r16 >= 0;
    if (unlikely(!cpy_r_r17)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "_type_has_checksum_addr", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL26;
    }
    cpy_r_r18 = cpy_r_r16;
    if (cpy_r_r18) {
        goto CPyL15;
    } else
        goto CPyL27;
CPyL14: ;
    cpy_r_r19 = cpy_r_r18;
    goto CPyL17;
CPyL15: ;
    cpy_r_r20 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* frozenset({'brownie', 'dank_mids', 'y'}) */
    cpy_r_r21 = PySet_Contains(cpy_r_r20, cpy_r_r12);
    CPy_DECREF(cpy_r_r12);
    cpy_r_r22 = cpy_r_r21 >= 0;
    if (unlikely(!cpy_r_r22)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "_type_has_checksum_addr", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL24;
    }
    cpy_r_r23 = cpy_r_r21;
    cpy_r_r19 = cpy_r_r23;
CPyL17: ;
    cpy_r_r24 = cpy_r_r19 ? Py_True : Py_False;
    cpy_r_has_checksum_addr = cpy_r_r24;
    if (unlikely(!PyBool_Check(cpy_r_has_checksum_addr))) {
        CPy_TypeError("bool", cpy_r_has_checksum_addr); cpy_r_r25 = 2;
    } else
        cpy_r_r25 = cpy_r_has_checksum_addr == Py_True;
    if (unlikely(cpy_r_r25 == 2)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "_type_has_checksum_addr", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL28;
    }
    cpy_r_r26 = CPyStatic__utils____KNOWN_CHECKSUMMED_TYPES;
    if (unlikely(cpy_r_r26 == NULL)) {
        goto CPyL29;
    } else
        goto CPyL21;
CPyL19: ;
    PyErr_SetString(PyExc_NameError, "value for final name \"_KNOWN_CHECKSUMMED_TYPES\" was not set");
    cpy_r_r27 = 0;
    if (unlikely(!cpy_r_r27)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "_type_has_checksum_addr", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL24;
    }
    CPy_Unreachable();
CPyL21: ;
    cpy_r_r28 = cpy_r_r25 ? Py_True : Py_False;
    cpy_r_r29 = CPyDict_SetItem(cpy_r_r26, cpy_r_typ, cpy_r_r28);
    cpy_r_r30 = cpy_r_r29 >= 0;
    if (unlikely(!cpy_r_r30)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "_type_has_checksum_addr", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL28;
    }
CPyL22: ;
    if (unlikely(!PyBool_Check(cpy_r_has_checksum_addr))) {
        CPy_TypeError("bool", cpy_r_has_checksum_addr); cpy_r_r31 = 2;
    } else
        cpy_r_r31 = cpy_r_has_checksum_addr == Py_True;
    CPy_DECREF(cpy_r_has_checksum_addr);
    if (unlikely(cpy_r_r31 == 2)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "_type_has_checksum_addr", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL24;
    }
    return cpy_r_r31;
CPyL24: ;
    cpy_r_r32 = 2;
    return cpy_r_r32;
CPyL25: ;
    CPy_DECREF(cpy_r_has_checksum_addr);
    goto CPyL6;
CPyL26: ;
    CPy_DecRef(cpy_r_r12);
    goto CPyL24;
CPyL27: ;
    CPy_DECREF(cpy_r_r12);
    goto CPyL14;
CPyL28: ;
    CPy_DecRef(cpy_r_has_checksum_addr);
    goto CPyL24;
CPyL29: ;
    CPy_DecRef(cpy_r_has_checksum_addr);
    goto CPyL19;
}
    
    PyObject *CPyPy__utils____type_has_checksum_addr(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
        static const char * const kwlist[] = {"typ", 0};
        static CPyArg_Parser parser = {"O:_type_has_checksum_addr", kwlist, 0};
        PyObject *obj_typ;
        if (!CPyArg_ParseStackAndKeywordsOneArg(args, nargs, kwnames, &parser, &obj_typ)) {
            return NULL;
        }
        PyObject *arg_typ = obj_typ;
        char retval = CPyDef__utils____type_has_checksum_addr(arg_typ);
        if (retval == 2) {
            return NULL;
        }
        PyObject *retbox = retval ? Py_True : Py_False;
        CPy_INCREF(retbox);
        return retbox;
fail: ;
        CPy_AddTraceback("checksum_dict/_utils.py", "_type_has_checksum_addr", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        return NULL;
    }
    
char CPyDef__utils_____top_level__(void) {
    PyObject *cpy_r_r0;
    PyObject *cpy_r_r1;
    char cpy_r_r2;
    PyObject *cpy_r_r3;
    PyObject *cpy_r_r4;
    PyObject *cpy_r_r5;
    PyObject *cpy_r_r6;
    PyObject *cpy_r_r7;
    PyObject *cpy_r_r8;
    PyObject **cpy_r_r9;
    void *cpy_r_r11;
    void *cpy_r_r13;
    PyObject *cpy_r_r14;
    PyObject *cpy_r_r15;
    PyObject *cpy_r_r16;
    PyObject *cpy_r_r17;
    char cpy_r_r18;
    PyObject *cpy_r_r19;
    PyObject *cpy_r_r20;
    PyObject *cpy_r_r21;
    PyObject *cpy_r_r22;
    PyObject *cpy_r_r23;
    PyObject *cpy_r_r24;
    PyObject *cpy_r_r25;
    PyObject *cpy_r_r26;
    PyObject *cpy_r_r27;
    PyObject *cpy_r_r28;
    PyObject *cpy_r_r29;
    int32_t cpy_r_r30;
    char cpy_r_r31;
    PyObject *cpy_r_r32;
    PyObject *cpy_r_r33;
    PyObject *cpy_r_r34;
    PyObject *cpy_r_r35;
    PyObject *cpy_r_r36;
    int32_t cpy_r_r37;
    char cpy_r_r38;
    char cpy_r_r39;
    cpy_r_r0 = CPyModule_builtins;
    cpy_r_r1 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r2 = cpy_r_r0 != cpy_r_r1;
    if (cpy_r_r2) goto CPyL3;
    cpy_r_r3 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'builtins' */
    cpy_r_r4 = PyImport_Import(cpy_r_r3);
    if (unlikely(cpy_r_r4 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL12;
    }
    CPyModule_builtins = cpy_r_r4;
    CPy_INCREF(CPyModule_builtins);
    CPy_DECREF(cpy_r_r4);
CPyL3: ;
    cpy_r_r5 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('Any', 'Final', 'cast') */
    cpy_r_r6 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typing' */
    cpy_r_r7 = CPyStatic__utils___globals;
    cpy_r_r8 = CPyImport_ImportFromMany(cpy_r_r6, cpy_r_r5, cpy_r_r5, cpy_r_r7);
    if (unlikely(cpy_r_r8 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL12;
    }
    CPyModule_typing = cpy_r_r8;
    CPy_INCREF(CPyModule_typing);
    CPy_DECREF(cpy_r_r8);
    cpy_r_r9 = (PyObject **)&CPyModule_cchecksum;
    PyObject **cpy_r_r10[1] = {cpy_r_r9};
    cpy_r_r11 = (void *)&cpy_r_r10;
    int64_t cpy_r_r12[1] = {9};
    cpy_r_r13 = (void *)&cpy_r_r12;
    cpy_r_r14 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* (('cchecksum', 'cchecksum', 'cchecksum'),) */
    cpy_r_r15 = CPyStatic__utils___globals;
    cpy_r_r16 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'checksum_dict/_utils.py' */
    cpy_r_r17 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '<module>' */
    cpy_r_r18 = CPyImport_ImportMany(cpy_r_r14, cpy_r_r11, cpy_r_r15, cpy_r_r16, cpy_r_r17, cpy_r_r13);
    if (!cpy_r_r18) goto CPyL12;
    cpy_r_r19 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('ChecksumAddress',) */
    cpy_r_r20 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'eth_typing' */
    cpy_r_r21 = CPyStatic__utils___globals;
    cpy_r_r22 = CPyImport_ImportFromMany(cpy_r_r20, cpy_r_r19, cpy_r_r19, cpy_r_r21);
    if (unlikely(cpy_r_r22 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL12;
    }
    CPyModule_eth_typing = cpy_r_r22;
    CPy_INCREF(CPyModule_eth_typing);
    CPy_DECREF(cpy_r_r22);
    cpy_r_r23 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('Addressed', 'AnyAddressOrContract') */
    cpy_r_r24 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'checksum_dict._typing' */
    cpy_r_r25 = CPyStatic__utils___globals;
    cpy_r_r26 = CPyImport_ImportFromMany(cpy_r_r24, cpy_r_r23, cpy_r_r23, cpy_r_r25);
    if (unlikely(cpy_r_r26 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL12;
    }
    CPyModule_checksum_dict____typing = cpy_r_r26;
    CPy_INCREF(CPyModule_checksum_dict____typing);
    CPy_DECREF(cpy_r_r26);
    cpy_r_r27 = PyDict_New();
    if (unlikely(cpy_r_r27 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL12;
    }
    CPyStatic__utils____KNOWN_CHECKSUMMED_TYPES = cpy_r_r27;
    CPy_INCREF(CPyStatic__utils____KNOWN_CHECKSUMMED_TYPES);
    cpy_r_r28 = CPyStatic__utils___globals;
    cpy_r_r29 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '_KNOWN_CHECKSUMMED_TYPES' */
    cpy_r_r30 = CPyDict_SetItem(cpy_r_r28, cpy_r_r29, cpy_r_r27);
    CPy_DECREF(cpy_r_r27);
    cpy_r_r31 = cpy_r_r30 >= 0;
    if (unlikely(!cpy_r_r31)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL12;
    }
    cpy_r_r32 = CPyModule_cchecksum;
    cpy_r_r33 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'to_checksum_address' */
    cpy_r_r34 = CPyObject_GetAttr(cpy_r_r32, cpy_r_r33);
    if (unlikely(cpy_r_r34 == NULL)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL12;
    }
    cpy_r_r35 = CPyStatic__utils___globals;
    cpy_r_r36 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'to_checksum_address' */
    cpy_r_r37 = CPyDict_SetItem(cpy_r_r35, cpy_r_r36, cpy_r_r34);
    CPy_DECREF(cpy_r_r34);
    cpy_r_r38 = cpy_r_r37 >= 0;
    if (unlikely(!cpy_r_r38)) {
        CPy_AddTraceback("checksum_dict/_utils.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic__utils___globals);
        goto CPyL12;
    }
    return 1;
CPyL12: ;
    cpy_r_r39 = 2;
    return cpy_r_r39;
}
    
    static PyObject *CPyDunder___get__base_____init___3_ChecksumAddressDict_obj(PyObject *self, PyObject *instance, PyObject *owner) {
        instance = instance ? instance : Py_None;
        return CPyDef_base_____init___3_ChecksumAddressDict_obj_____get__(self, instance, owner);
    }
    static int
    base_____init___3_ChecksumAddressDict_obj_traverse(checksum_dict___base_____init___3_ChecksumAddressDict_objObject *self, visitproc visit, void *arg)
    {
        int rv = 0;
        return rv;
    }
    
    static int
    base_____init___3_ChecksumAddressDict_obj_clear(checksum_dict___base_____init___3_ChecksumAddressDict_objObject *self)
    {
        return 0;
    }
    
    static void
    base_____init___3_ChecksumAddressDict_obj_dealloc(checksum_dict___base_____init___3_ChecksumAddressDict_objObject *self)
    {
        PyObject_GC_UnTrack(self);
        if (base_____init___3_ChecksumAddressDict_obj_free_instance == NULL) {
            base_____init___3_ChecksumAddressDict_obj_free_instance = self;
            return;
        }
        CPy_TRASHCAN_BEGIN(self, base_____init___3_ChecksumAddressDict_obj_dealloc)
        base_____init___3_ChecksumAddressDict_obj_clear(self);
        Py_TYPE(self)->tp_free((PyObject *)self);
        CPy_TRASHCAN_END(self)
        done: ;
    }
    
    PyObject *CPyDef_base_____mypyc___3__init___3_ChecksumAddressDict_obj_setup(PyObject *cpy_r_type);
    PyObject *CPyDef_base_____init___3_ChecksumAddressDict_obj(void);
    
    static PyObject *
    base_____init___3_ChecksumAddressDict_obj_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
    {
        if (type != CPyType_base_____init___3_ChecksumAddressDict_obj) {
            PyErr_SetString(PyExc_TypeError, "interpreted classes cannot inherit from compiled");
            return NULL;
        }
        PyObject *self = CPyDef_base_____mypyc___3__init___3_ChecksumAddressDict_obj_setup((PyObject*)type);
        if (self == NULL)
            return NULL;
        return self;
    }
    
    static CPyVTableItem base_____init___3_ChecksumAddressDict_obj_vtable[2];
    static bool
    CPyDef_base_____init___3_ChecksumAddressDict_obj_trait_vtable_setup(void)
    {
        CPyVTableItem base_____init___3_ChecksumAddressDict_obj_vtable_scratch[] = {
            (CPyVTableItem)CPyDef_base_____init___3_ChecksumAddressDict_obj_____call__,
            (CPyVTableItem)CPyDef_base_____init___3_ChecksumAddressDict_obj_____get__,
        };
        memcpy(base_____init___3_ChecksumAddressDict_obj_vtable, base_____init___3_ChecksumAddressDict_obj_vtable_scratch, sizeof(base_____init___3_ChecksumAddressDict_obj_vtable));
        return 1;
    }
    
    static bool
    CPyDef_base_____init___3_ChecksumAddressDict_obj_coroutine_setup(PyObject *type)
    {
        return 1;
    }
    
    static PyMethodDef base_____init___3_ChecksumAddressDict_obj_methods[] = {
        {"__internal_mypyc_setup", (PyCFunction)CPyDef_base_____mypyc___3__init___3_ChecksumAddressDict_obj_setup, METH_O, NULL},
        {"__call__",
         (PyCFunction)CPyPy_base_____init___3_ChecksumAddressDict_obj_____call__,
         METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__call__($self, seed=None)\n--\n\n")},
        {"__get__",
         (PyCFunction)CPyPy_base_____init___3_ChecksumAddressDict_obj_____get__,
         METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__get__($instance, owner)\n--\n\n")},
        {"__setstate__", (PyCFunction)CPyPickle_SetState, METH_O, NULL},
        {"__getstate__", (PyCFunction)CPyPickle_GetState, METH_NOARGS, NULL},
        {NULL}  /* Sentinel */
    };
    
    static PyTypeObject CPyType_base_____init___3_ChecksumAddressDict_obj_template_ = {
        PyVarObject_HEAD_INIT(NULL, 0)
        .tp_name = "__init___ChecksumAddressDict_obj",
        .tp_new = base_____init___3_ChecksumAddressDict_obj_new,
        .tp_dealloc = (destructor)base_____init___3_ChecksumAddressDict_obj_dealloc,
        .tp_traverse = (traverseproc)base_____init___3_ChecksumAddressDict_obj_traverse,
        .tp_clear = (inquiry)base_____init___3_ChecksumAddressDict_obj_clear,
        .tp_methods = base_____init___3_ChecksumAddressDict_obj_methods,
        .tp_call = PyVectorcall_Call,
        .tp_descr_get = CPyDunder___get__base_____init___3_ChecksumAddressDict_obj,
        .tp_basicsize = sizeof(checksum_dict___base_____init___3_ChecksumAddressDict_objObject),
        .tp_vectorcall_offset = offsetof(checksum_dict___base_____init___3_ChecksumAddressDict_objObject, vectorcall),
        .tp_flags = Py_TPFLAGS_DEFAULT | Py_TPFLAGS_HEAPTYPE | Py_TPFLAGS_BASETYPE | Py_TPFLAGS_HAVE_GC | _Py_TPFLAGS_HAVE_VECTORCALL,
        .tp_doc = PyDoc_STR("__init___ChecksumAddressDict_obj()\n--\n\n"),
    };
    static PyTypeObject *CPyType_base_____init___3_ChecksumAddressDict_obj_template = &CPyType_base_____init___3_ChecksumAddressDict_obj_template_;
    
    PyObject *CPyDef_base_____mypyc___3__init___3_ChecksumAddressDict_obj_setup(PyObject *cpy_r_type)
    {
        PyTypeObject *type = (PyTypeObject*)cpy_r_type;
        checksum_dict___base_____init___3_ChecksumAddressDict_objObject *self;
        if (base_____init___3_ChecksumAddressDict_obj_free_instance != NULL) {
            self = base_____init___3_ChecksumAddressDict_obj_free_instance;
            base_____init___3_ChecksumAddressDict_obj_free_instance = NULL;
            Py_SET_REFCNT(self, 1);
            PyObject_GC_Track(self);
            return (PyObject *)self;
        }
        self = (checksum_dict___base_____init___3_ChecksumAddressDict_objObject *)type->tp_alloc(type, 0);
        if (self == NULL)
            return NULL;
        self->vtable = base_____init___3_ChecksumAddressDict_obj_vtable;
        self->vectorcall = CPyPy_base_____init___3_ChecksumAddressDict_obj_____call__;
        return (PyObject *)self;
    }
    
    PyObject *CPyDef_base_____init___3_ChecksumAddressDict_obj(void)
    {
        PyObject *self = CPyDef_base_____mypyc___3__init___3_ChecksumAddressDict_obj_setup((PyObject *)CPyType_base_____init___3_ChecksumAddressDict_obj);
        if (self == NULL)
            return NULL;
        return self;
    }
    
    
    static PyObject *CPyDunder___get__base_____repr___3_ChecksumAddressDict_obj(PyObject *self, PyObject *instance, PyObject *owner) {
        instance = instance ? instance : Py_None;
        return CPyDef_base_____repr___3_ChecksumAddressDict_obj_____get__(self, instance, owner);
    }
    static int
    base_____repr___3_ChecksumAddressDict_obj_traverse(checksum_dict___base_____repr___3_ChecksumAddressDict_objObject *self, visitproc visit, void *arg)
    {
        int rv = 0;
        return rv;
    }
    
    static int
    base_____repr___3_ChecksumAddressDict_obj_clear(checksum_dict___base_____repr___3_ChecksumAddressDict_objObject *self)
    {
        return 0;
    }
    
    static void
    base_____repr___3_ChecksumAddressDict_obj_dealloc(checksum_dict___base_____repr___3_ChecksumAddressDict_objObject *self)
    {
        PyObject_GC_UnTrack(self);
        if (base_____repr___3_ChecksumAddressDict_obj_free_instance == NULL) {
            base_____repr___3_ChecksumAddressDict_obj_free_instance = self;
            return;
        }
        CPy_TRASHCAN_BEGIN(self, base_____repr___3_ChecksumAddressDict_obj_dealloc)
        base_____repr___3_ChecksumAddressDict_obj_clear(self);
        Py_TYPE(self)->tp_free((PyObject *)self);
        CPy_TRASHCAN_END(self)
        done: ;
    }
    
    PyObject *CPyDef_base_____mypyc___3__repr___3_ChecksumAddressDict_obj_setup(PyObject *cpy_r_type);
    PyObject *CPyDef_base_____repr___3_ChecksumAddressDict_obj(void);
    
    static PyObject *
    base_____repr___3_ChecksumAddressDict_obj_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
    {
        if (type != CPyType_base_____repr___3_ChecksumAddressDict_obj) {
            PyErr_SetString(PyExc_TypeError, "interpreted classes cannot inherit from compiled");
            return NULL;
        }
        PyObject *self = CPyDef_base_____mypyc___3__repr___3_ChecksumAddressDict_obj_setup((PyObject*)type);
        if (self == NULL)
            return NULL;
        return self;
    }
    
    static CPyVTableItem base_____repr___3_ChecksumAddressDict_obj_vtable[2];
    static bool
    CPyDef_base_____repr___3_ChecksumAddressDict_obj_trait_vtable_setup(void)
    {
        CPyVTableItem base_____repr___3_ChecksumAddressDict_obj_vtable_scratch[] = {
            (CPyVTableItem)CPyDef_base_____repr___3_ChecksumAddressDict_obj_____call__,
            (CPyVTableItem)CPyDef_base_____repr___3_ChecksumAddressDict_obj_____get__,
        };
        memcpy(base_____repr___3_ChecksumAddressDict_obj_vtable, base_____repr___3_ChecksumAddressDict_obj_vtable_scratch, sizeof(base_____repr___3_ChecksumAddressDict_obj_vtable));
        return 1;
    }
    
    static bool
    CPyDef_base_____repr___3_ChecksumAddressDict_obj_coroutine_setup(PyObject *type)
    {
        return 1;
    }
    
    static PyMethodDef base_____repr___3_ChecksumAddressDict_obj_methods[] = {
        {"__internal_mypyc_setup", (PyCFunction)CPyDef_base_____mypyc___3__repr___3_ChecksumAddressDict_obj_setup, METH_O, NULL},
        {"__call__",
         (PyCFunction)CPyPy_base_____repr___3_ChecksumAddressDict_obj_____call__,
         METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__call__($self, /)\n--\n\n")},
        {"__get__",
         (PyCFunction)CPyPy_base_____repr___3_ChecksumAddressDict_obj_____get__,
         METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__get__($instance, owner)\n--\n\n")},
        {"__setstate__", (PyCFunction)CPyPickle_SetState, METH_O, NULL},
        {"__getstate__", (PyCFunction)CPyPickle_GetState, METH_NOARGS, NULL},
        {NULL}  /* Sentinel */
    };
    
    static PyTypeObject CPyType_base_____repr___3_ChecksumAddressDict_obj_template_ = {
        PyVarObject_HEAD_INIT(NULL, 0)
        .tp_name = "__repr___ChecksumAddressDict_obj",
        .tp_new = base_____repr___3_ChecksumAddressDict_obj_new,
        .tp_dealloc = (destructor)base_____repr___3_ChecksumAddressDict_obj_dealloc,
        .tp_traverse = (traverseproc)base_____repr___3_ChecksumAddressDict_obj_traverse,
        .tp_clear = (inquiry)base_____repr___3_ChecksumAddressDict_obj_clear,
        .tp_methods = base_____repr___3_ChecksumAddressDict_obj_methods,
        .tp_call = PyVectorcall_Call,
        .tp_descr_get = CPyDunder___get__base_____repr___3_ChecksumAddressDict_obj,
        .tp_basicsize = sizeof(checksum_dict___base_____repr___3_ChecksumAddressDict_objObject),
        .tp_vectorcall_offset = offsetof(checksum_dict___base_____repr___3_ChecksumAddressDict_objObject, vectorcall),
        .tp_flags = Py_TPFLAGS_DEFAULT | Py_TPFLAGS_HEAPTYPE | Py_TPFLAGS_BASETYPE | Py_TPFLAGS_HAVE_GC | _Py_TPFLAGS_HAVE_VECTORCALL,
        .tp_doc = PyDoc_STR("__repr___ChecksumAddressDict_obj()\n--\n\n"),
    };
    static PyTypeObject *CPyType_base_____repr___3_ChecksumAddressDict_obj_template = &CPyType_base_____repr___3_ChecksumAddressDict_obj_template_;
    
    PyObject *CPyDef_base_____mypyc___3__repr___3_ChecksumAddressDict_obj_setup(PyObject *cpy_r_type)
    {
        PyTypeObject *type = (PyTypeObject*)cpy_r_type;
        checksum_dict___base_____repr___3_ChecksumAddressDict_objObject *self;
        if (base_____repr___3_ChecksumAddressDict_obj_free_instance != NULL) {
            self = base_____repr___3_ChecksumAddressDict_obj_free_instance;
            base_____repr___3_ChecksumAddressDict_obj_free_instance = NULL;
            Py_SET_REFCNT(self, 1);
            PyObject_GC_Track(self);
            return (PyObject *)self;
        }
        self = (checksum_dict___base_____repr___3_ChecksumAddressDict_objObject *)type->tp_alloc(type, 0);
        if (self == NULL)
            return NULL;
        self->vtable = base_____repr___3_ChecksumAddressDict_obj_vtable;
        self->vectorcall = CPyPy_base_____repr___3_ChecksumAddressDict_obj_____call__;
        return (PyObject *)self;
    }
    
    PyObject *CPyDef_base_____repr___3_ChecksumAddressDict_obj(void)
    {
        PyObject *self = CPyDef_base_____mypyc___3__repr___3_ChecksumAddressDict_obj_setup((PyObject *)CPyType_base_____repr___3_ChecksumAddressDict_obj);
        if (self == NULL)
            return NULL;
        return self;
    }
    
    
    static PyObject *CPyDunder___get__base_____getitem___3_ChecksumAddressDict_obj(PyObject *self, PyObject *instance, PyObject *owner) {
        instance = instance ? instance : Py_None;
        return CPyDef_base_____getitem___3_ChecksumAddressDict_obj_____get__(self, instance, owner);
    }
    static int
    base_____getitem___3_ChecksumAddressDict_obj_traverse(checksum_dict___base_____getitem___3_ChecksumAddressDict_objObject *self, visitproc visit, void *arg)
    {
        int rv = 0;
        return rv;
    }
    
    static int
    base_____getitem___3_ChecksumAddressDict_obj_clear(checksum_dict___base_____getitem___3_ChecksumAddressDict_objObject *self)
    {
        return 0;
    }
    
    static void
    base_____getitem___3_ChecksumAddressDict_obj_dealloc(checksum_dict___base_____getitem___3_ChecksumAddressDict_objObject *self)
    {
        PyObject_GC_UnTrack(self);
        if (base_____getitem___3_ChecksumAddressDict_obj_free_instance == NULL) {
            base_____getitem___3_ChecksumAddressDict_obj_free_instance = self;
            return;
        }
        CPy_TRASHCAN_BEGIN(self, base_____getitem___3_ChecksumAddressDict_obj_dealloc)
        base_____getitem___3_ChecksumAddressDict_obj_clear(self);
        Py_TYPE(self)->tp_free((PyObject *)self);
        CPy_TRASHCAN_END(self)
        done: ;
    }
    
    PyObject *CPyDef_base_____mypyc___3__getitem___3_ChecksumAddressDict_obj_setup(PyObject *cpy_r_type);
    PyObject *CPyDef_base_____getitem___3_ChecksumAddressDict_obj(void);
    
    static PyObject *
    base_____getitem___3_ChecksumAddressDict_obj_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
    {
        if (type != CPyType_base_____getitem___3_ChecksumAddressDict_obj) {
            PyErr_SetString(PyExc_TypeError, "interpreted classes cannot inherit from compiled");
            return NULL;
        }
        PyObject *self = CPyDef_base_____mypyc___3__getitem___3_ChecksumAddressDict_obj_setup((PyObject*)type);
        if (self == NULL)
            return NULL;
        return self;
    }
    
    static CPyVTableItem base_____getitem___3_ChecksumAddressDict_obj_vtable[2];
    static bool
    CPyDef_base_____getitem___3_ChecksumAddressDict_obj_trait_vtable_setup(void)
    {
        CPyVTableItem base_____getitem___3_ChecksumAddressDict_obj_vtable_scratch[] = {
            (CPyVTableItem)CPyDef_base_____getitem___3_ChecksumAddressDict_obj_____call__,
            (CPyVTableItem)CPyDef_base_____getitem___3_ChecksumAddressDict_obj_____get__,
        };
        memcpy(base_____getitem___3_ChecksumAddressDict_obj_vtable, base_____getitem___3_ChecksumAddressDict_obj_vtable_scratch, sizeof(base_____getitem___3_ChecksumAddressDict_obj_vtable));
        return 1;
    }
    
    static bool
    CPyDef_base_____getitem___3_ChecksumAddressDict_obj_coroutine_setup(PyObject *type)
    {
        return 1;
    }
    
    static PyMethodDef base_____getitem___3_ChecksumAddressDict_obj_methods[] = {
        {"__internal_mypyc_setup", (PyCFunction)CPyDef_base_____mypyc___3__getitem___3_ChecksumAddressDict_obj_setup, METH_O, NULL},
        {"__call__",
         (PyCFunction)CPyPy_base_____getitem___3_ChecksumAddressDict_obj_____call__,
         METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__call__($self, key, /)\n--\n\n")},
        {"__get__",
         (PyCFunction)CPyPy_base_____getitem___3_ChecksumAddressDict_obj_____get__,
         METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__get__($instance, owner)\n--\n\n")},
        {"__setstate__", (PyCFunction)CPyPickle_SetState, METH_O, NULL},
        {"__getstate__", (PyCFunction)CPyPickle_GetState, METH_NOARGS, NULL},
        {NULL}  /* Sentinel */
    };
    
    static PyTypeObject CPyType_base_____getitem___3_ChecksumAddressDict_obj_template_ = {
        PyVarObject_HEAD_INIT(NULL, 0)
        .tp_name = "__getitem___ChecksumAddressDict_obj",
        .tp_new = base_____getitem___3_ChecksumAddressDict_obj_new,
        .tp_dealloc = (destructor)base_____getitem___3_ChecksumAddressDict_obj_dealloc,
        .tp_traverse = (traverseproc)base_____getitem___3_ChecksumAddressDict_obj_traverse,
        .tp_clear = (inquiry)base_____getitem___3_ChecksumAddressDict_obj_clear,
        .tp_methods = base_____getitem___3_ChecksumAddressDict_obj_methods,
        .tp_call = PyVectorcall_Call,
        .tp_descr_get = CPyDunder___get__base_____getitem___3_ChecksumAddressDict_obj,
        .tp_basicsize = sizeof(checksum_dict___base_____getitem___3_ChecksumAddressDict_objObject),
        .tp_vectorcall_offset = offsetof(checksum_dict___base_____getitem___3_ChecksumAddressDict_objObject, vectorcall),
        .tp_flags = Py_TPFLAGS_DEFAULT | Py_TPFLAGS_HEAPTYPE | Py_TPFLAGS_BASETYPE | Py_TPFLAGS_HAVE_GC | _Py_TPFLAGS_HAVE_VECTORCALL,
        .tp_doc = PyDoc_STR("__getitem___ChecksumAddressDict_obj()\n--\n\n"),
    };
    static PyTypeObject *CPyType_base_____getitem___3_ChecksumAddressDict_obj_template = &CPyType_base_____getitem___3_ChecksumAddressDict_obj_template_;
    
    PyObject *CPyDef_base_____mypyc___3__getitem___3_ChecksumAddressDict_obj_setup(PyObject *cpy_r_type)
    {
        PyTypeObject *type = (PyTypeObject*)cpy_r_type;
        checksum_dict___base_____getitem___3_ChecksumAddressDict_objObject *self;
        if (base_____getitem___3_ChecksumAddressDict_obj_free_instance != NULL) {
            self = base_____getitem___3_ChecksumAddressDict_obj_free_instance;
            base_____getitem___3_ChecksumAddressDict_obj_free_instance = NULL;
            Py_SET_REFCNT(self, 1);
            PyObject_GC_Track(self);
            return (PyObject *)self;
        }
        self = (checksum_dict___base_____getitem___3_ChecksumAddressDict_objObject *)type->tp_alloc(type, 0);
        if (self == NULL)
            return NULL;
        self->vtable = base_____getitem___3_ChecksumAddressDict_obj_vtable;
        self->vectorcall = CPyPy_base_____getitem___3_ChecksumAddressDict_obj_____call__;
        return (PyObject *)self;
    }
    
    PyObject *CPyDef_base_____getitem___3_ChecksumAddressDict_obj(void)
    {
        PyObject *self = CPyDef_base_____mypyc___3__getitem___3_ChecksumAddressDict_obj_setup((PyObject *)CPyType_base_____getitem___3_ChecksumAddressDict_obj);
        if (self == NULL)
            return NULL;
        return self;
    }
    
    
    static PyObject *CPyDunder___get__base_____setitem___3_ChecksumAddressDict_obj(PyObject *self, PyObject *instance, PyObject *owner) {
        instance = instance ? instance : Py_None;
        return CPyDef_base_____setitem___3_ChecksumAddressDict_obj_____get__(self, instance, owner);
    }
    static int
    base_____setitem___3_ChecksumAddressDict_obj_traverse(checksum_dict___base_____setitem___3_ChecksumAddressDict_objObject *self, visitproc visit, void *arg)
    {
        int rv = 0;
        return rv;
    }
    
    static int
    base_____setitem___3_ChecksumAddressDict_obj_clear(checksum_dict___base_____setitem___3_ChecksumAddressDict_objObject *self)
    {
        return 0;
    }
    
    static void
    base_____setitem___3_ChecksumAddressDict_obj_dealloc(checksum_dict___base_____setitem___3_ChecksumAddressDict_objObject *self)
    {
        PyObject_GC_UnTrack(self);
        if (base_____setitem___3_ChecksumAddressDict_obj_free_instance == NULL) {
            base_____setitem___3_ChecksumAddressDict_obj_free_instance = self;
            return;
        }
        CPy_TRASHCAN_BEGIN(self, base_____setitem___3_ChecksumAddressDict_obj_dealloc)
        base_____setitem___3_ChecksumAddressDict_obj_clear(self);
        Py_TYPE(self)->tp_free((PyObject *)self);
        CPy_TRASHCAN_END(self)
        done: ;
    }
    
    PyObject *CPyDef_base_____mypyc___3__setitem___3_ChecksumAddressDict_obj_setup(PyObject *cpy_r_type);
    PyObject *CPyDef_base_____setitem___3_ChecksumAddressDict_obj(void);
    
    static PyObject *
    base_____setitem___3_ChecksumAddressDict_obj_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
    {
        if (type != CPyType_base_____setitem___3_ChecksumAddressDict_obj) {
            PyErr_SetString(PyExc_TypeError, "interpreted classes cannot inherit from compiled");
            return NULL;
        }
        PyObject *self = CPyDef_base_____mypyc___3__setitem___3_ChecksumAddressDict_obj_setup((PyObject*)type);
        if (self == NULL)
            return NULL;
        return self;
    }
    
    static CPyVTableItem base_____setitem___3_ChecksumAddressDict_obj_vtable[2];
    static bool
    CPyDef_base_____setitem___3_ChecksumAddressDict_obj_trait_vtable_setup(void)
    {
        CPyVTableItem base_____setitem___3_ChecksumAddressDict_obj_vtable_scratch[] = {
            (CPyVTableItem)CPyDef_base_____setitem___3_ChecksumAddressDict_obj_____call__,
            (CPyVTableItem)CPyDef_base_____setitem___3_ChecksumAddressDict_obj_____get__,
        };
        memcpy(base_____setitem___3_ChecksumAddressDict_obj_vtable, base_____setitem___3_ChecksumAddressDict_obj_vtable_scratch, sizeof(base_____setitem___3_ChecksumAddressDict_obj_vtable));
        return 1;
    }
    
    static bool
    CPyDef_base_____setitem___3_ChecksumAddressDict_obj_coroutine_setup(PyObject *type)
    {
        return 1;
    }
    
    static PyMethodDef base_____setitem___3_ChecksumAddressDict_obj_methods[] = {
        {"__internal_mypyc_setup", (PyCFunction)CPyDef_base_____mypyc___3__setitem___3_ChecksumAddressDict_obj_setup, METH_O, NULL},
        {"__call__",
         (PyCFunction)CPyPy_base_____setitem___3_ChecksumAddressDict_obj_____call__,
         METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__call__($self, key, value, /)\n--\n\n")},
        {"__get__",
         (PyCFunction)CPyPy_base_____setitem___3_ChecksumAddressDict_obj_____get__,
         METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__get__($instance, owner)\n--\n\n")},
        {"__setstate__", (PyCFunction)CPyPickle_SetState, METH_O, NULL},
        {"__getstate__", (PyCFunction)CPyPickle_GetState, METH_NOARGS, NULL},
        {NULL}  /* Sentinel */
    };
    
    static PyTypeObject CPyType_base_____setitem___3_ChecksumAddressDict_obj_template_ = {
        PyVarObject_HEAD_INIT(NULL, 0)
        .tp_name = "__setitem___ChecksumAddressDict_obj",
        .tp_new = base_____setitem___3_ChecksumAddressDict_obj_new,
        .tp_dealloc = (destructor)base_____setitem___3_ChecksumAddressDict_obj_dealloc,
        .tp_traverse = (traverseproc)base_____setitem___3_ChecksumAddressDict_obj_traverse,
        .tp_clear = (inquiry)base_____setitem___3_ChecksumAddressDict_obj_clear,
        .tp_methods = base_____setitem___3_ChecksumAddressDict_obj_methods,
        .tp_call = PyVectorcall_Call,
        .tp_descr_get = CPyDunder___get__base_____setitem___3_ChecksumAddressDict_obj,
        .tp_basicsize = sizeof(checksum_dict___base_____setitem___3_ChecksumAddressDict_objObject),
        .tp_vectorcall_offset = offsetof(checksum_dict___base_____setitem___3_ChecksumAddressDict_objObject, vectorcall),
        .tp_flags = Py_TPFLAGS_DEFAULT | Py_TPFLAGS_HEAPTYPE | Py_TPFLAGS_BASETYPE | Py_TPFLAGS_HAVE_GC | _Py_TPFLAGS_HAVE_VECTORCALL,
        .tp_doc = PyDoc_STR("__setitem___ChecksumAddressDict_obj()\n--\n\n"),
    };
    static PyTypeObject *CPyType_base_____setitem___3_ChecksumAddressDict_obj_template = &CPyType_base_____setitem___3_ChecksumAddressDict_obj_template_;
    
    PyObject *CPyDef_base_____mypyc___3__setitem___3_ChecksumAddressDict_obj_setup(PyObject *cpy_r_type)
    {
        PyTypeObject *type = (PyTypeObject*)cpy_r_type;
        checksum_dict___base_____setitem___3_ChecksumAddressDict_objObject *self;
        if (base_____setitem___3_ChecksumAddressDict_obj_free_instance != NULL) {
            self = base_____setitem___3_ChecksumAddressDict_obj_free_instance;
            base_____setitem___3_ChecksumAddressDict_obj_free_instance = NULL;
            Py_SET_REFCNT(self, 1);
            PyObject_GC_Track(self);
            return (PyObject *)self;
        }
        self = (checksum_dict___base_____setitem___3_ChecksumAddressDict_objObject *)type->tp_alloc(type, 0);
        if (self == NULL)
            return NULL;
        self->vtable = base_____setitem___3_ChecksumAddressDict_obj_vtable;
        self->vectorcall = CPyPy_base_____setitem___3_ChecksumAddressDict_obj_____call__;
        return (PyObject *)self;
    }
    
    PyObject *CPyDef_base_____setitem___3_ChecksumAddressDict_obj(void)
    {
        PyObject *self = CPyDef_base_____mypyc___3__setitem___3_ChecksumAddressDict_obj_setup((PyObject *)CPyType_base_____setitem___3_ChecksumAddressDict_obj);
        if (self == NULL)
            return NULL;
        return self;
    }
    
    
    static PyObject *CPyDunder___get__base____getitem_nochecksum_ChecksumAddressDict_obj(PyObject *self, PyObject *instance, PyObject *owner) {
        instance = instance ? instance : Py_None;
        return CPyDef_base____getitem_nochecksum_ChecksumAddressDict_obj_____get__(self, instance, owner);
    }
    static int
    base____getitem_nochecksum_ChecksumAddressDict_obj_traverse(checksum_dict___base____getitem_nochecksum_ChecksumAddressDict_objObject *self, visitproc visit, void *arg)
    {
        int rv = 0;
        return rv;
    }
    
    static int
    base____getitem_nochecksum_ChecksumAddressDict_obj_clear(checksum_dict___base____getitem_nochecksum_ChecksumAddressDict_objObject *self)
    {
        return 0;
    }
    
    static void
    base____getitem_nochecksum_ChecksumAddressDict_obj_dealloc(checksum_dict___base____getitem_nochecksum_ChecksumAddressDict_objObject *self)
    {
        PyObject_GC_UnTrack(self);
        if (base____getitem_nochecksum_ChecksumAddressDict_obj_free_instance == NULL) {
            base____getitem_nochecksum_ChecksumAddressDict_obj_free_instance = self;
            return;
        }
        CPy_TRASHCAN_BEGIN(self, base____getitem_nochecksum_ChecksumAddressDict_obj_dealloc)
        base____getitem_nochecksum_ChecksumAddressDict_obj_clear(self);
        Py_TYPE(self)->tp_free((PyObject *)self);
        CPy_TRASHCAN_END(self)
        done: ;
    }
    
    PyObject *CPyDef_base_____mypyc___3_getitem_nochecksum_ChecksumAddressDict_obj_setup(PyObject *cpy_r_type);
    PyObject *CPyDef_base____getitem_nochecksum_ChecksumAddressDict_obj(void);
    
    static PyObject *
    base____getitem_nochecksum_ChecksumAddressDict_obj_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
    {
        if (type != CPyType_base____getitem_nochecksum_ChecksumAddressDict_obj) {
            PyErr_SetString(PyExc_TypeError, "interpreted classes cannot inherit from compiled");
            return NULL;
        }
        PyObject *self = CPyDef_base_____mypyc___3_getitem_nochecksum_ChecksumAddressDict_obj_setup((PyObject*)type);
        if (self == NULL)
            return NULL;
        return self;
    }
    
    static CPyVTableItem base____getitem_nochecksum_ChecksumAddressDict_obj_vtable[2];
    static bool
    CPyDef_base____getitem_nochecksum_ChecksumAddressDict_obj_trait_vtable_setup(void)
    {
        CPyVTableItem base____getitem_nochecksum_ChecksumAddressDict_obj_vtable_scratch[] = {
            (CPyVTableItem)CPyDef_base____getitem_nochecksum_ChecksumAddressDict_obj_____call__,
            (CPyVTableItem)CPyDef_base____getitem_nochecksum_ChecksumAddressDict_obj_____get__,
        };
        memcpy(base____getitem_nochecksum_ChecksumAddressDict_obj_vtable, base____getitem_nochecksum_ChecksumAddressDict_obj_vtable_scratch, sizeof(base____getitem_nochecksum_ChecksumAddressDict_obj_vtable));
        return 1;
    }
    
    static bool
    CPyDef_base____getitem_nochecksum_ChecksumAddressDict_obj_coroutine_setup(PyObject *type)
    {
        return 1;
    }
    
    static PyMethodDef base____getitem_nochecksum_ChecksumAddressDict_obj_methods[] = {
        {"__internal_mypyc_setup", (PyCFunction)CPyDef_base_____mypyc___3_getitem_nochecksum_ChecksumAddressDict_obj_setup, METH_O, NULL},
        {"__call__",
         (PyCFunction)CPyPy_base____getitem_nochecksum_ChecksumAddressDict_obj_____call__,
         METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__call__($self, key)\n--\n\n")},
        {"__get__",
         (PyCFunction)CPyPy_base____getitem_nochecksum_ChecksumAddressDict_obj_____get__,
         METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__get__($instance, owner)\n--\n\n")},
        {"__setstate__", (PyCFunction)CPyPickle_SetState, METH_O, NULL},
        {"__getstate__", (PyCFunction)CPyPickle_GetState, METH_NOARGS, NULL},
        {NULL}  /* Sentinel */
    };
    
    static PyTypeObject CPyType_base____getitem_nochecksum_ChecksumAddressDict_obj_template_ = {
        PyVarObject_HEAD_INIT(NULL, 0)
        .tp_name = "_getitem_nochecksum_ChecksumAddressDict_obj",
        .tp_new = base____getitem_nochecksum_ChecksumAddressDict_obj_new,
        .tp_dealloc = (destructor)base____getitem_nochecksum_ChecksumAddressDict_obj_dealloc,
        .tp_traverse = (traverseproc)base____getitem_nochecksum_ChecksumAddressDict_obj_traverse,
        .tp_clear = (inquiry)base____getitem_nochecksum_ChecksumAddressDict_obj_clear,
        .tp_methods = base____getitem_nochecksum_ChecksumAddressDict_obj_methods,
        .tp_call = PyVectorcall_Call,
        .tp_descr_get = CPyDunder___get__base____getitem_nochecksum_ChecksumAddressDict_obj,
        .tp_basicsize = sizeof(checksum_dict___base____getitem_nochecksum_ChecksumAddressDict_objObject),
        .tp_vectorcall_offset = offsetof(checksum_dict___base____getitem_nochecksum_ChecksumAddressDict_objObject, vectorcall),
        .tp_flags = Py_TPFLAGS_DEFAULT | Py_TPFLAGS_HEAPTYPE | Py_TPFLAGS_BASETYPE | Py_TPFLAGS_HAVE_GC | _Py_TPFLAGS_HAVE_VECTORCALL,
        .tp_doc = PyDoc_STR("_getitem_nochecksum_ChecksumAddressDict_obj()\n--\n\n"),
    };
    static PyTypeObject *CPyType_base____getitem_nochecksum_ChecksumAddressDict_obj_template = &CPyType_base____getitem_nochecksum_ChecksumAddressDict_obj_template_;
    
    PyObject *CPyDef_base_____mypyc___3_getitem_nochecksum_ChecksumAddressDict_obj_setup(PyObject *cpy_r_type)
    {
        PyTypeObject *type = (PyTypeObject*)cpy_r_type;
        checksum_dict___base____getitem_nochecksum_ChecksumAddressDict_objObject *self;
        if (base____getitem_nochecksum_ChecksumAddressDict_obj_free_instance != NULL) {
            self = base____getitem_nochecksum_ChecksumAddressDict_obj_free_instance;
            base____getitem_nochecksum_ChecksumAddressDict_obj_free_instance = NULL;
            Py_SET_REFCNT(self, 1);
            PyObject_GC_Track(self);
            return (PyObject *)self;
        }
        self = (checksum_dict___base____getitem_nochecksum_ChecksumAddressDict_objObject *)type->tp_alloc(type, 0);
        if (self == NULL)
            return NULL;
        self->vtable = base____getitem_nochecksum_ChecksumAddressDict_obj_vtable;
        self->vectorcall = CPyPy_base____getitem_nochecksum_ChecksumAddressDict_obj_____call__;
        return (PyObject *)self;
    }
    
    PyObject *CPyDef_base____getitem_nochecksum_ChecksumAddressDict_obj(void)
    {
        PyObject *self = CPyDef_base_____mypyc___3_getitem_nochecksum_ChecksumAddressDict_obj_setup((PyObject *)CPyType_base____getitem_nochecksum_ChecksumAddressDict_obj);
        if (self == NULL)
            return NULL;
        return self;
    }
    
    
    static PyObject *CPyDunder___get__base____setitem_nochecksum_ChecksumAddressDict_obj(PyObject *self, PyObject *instance, PyObject *owner) {
        instance = instance ? instance : Py_None;
        return CPyDef_base____setitem_nochecksum_ChecksumAddressDict_obj_____get__(self, instance, owner);
    }
    static int
    base____setitem_nochecksum_ChecksumAddressDict_obj_traverse(checksum_dict___base____setitem_nochecksum_ChecksumAddressDict_objObject *self, visitproc visit, void *arg)
    {
        int rv = 0;
        return rv;
    }
    
    static int
    base____setitem_nochecksum_ChecksumAddressDict_obj_clear(checksum_dict___base____setitem_nochecksum_ChecksumAddressDict_objObject *self)
    {
        return 0;
    }
    
    static void
    base____setitem_nochecksum_ChecksumAddressDict_obj_dealloc(checksum_dict___base____setitem_nochecksum_ChecksumAddressDict_objObject *self)
    {
        PyObject_GC_UnTrack(self);
        if (base____setitem_nochecksum_ChecksumAddressDict_obj_free_instance == NULL) {
            base____setitem_nochecksum_ChecksumAddressDict_obj_free_instance = self;
            return;
        }
        CPy_TRASHCAN_BEGIN(self, base____setitem_nochecksum_ChecksumAddressDict_obj_dealloc)
        base____setitem_nochecksum_ChecksumAddressDict_obj_clear(self);
        Py_TYPE(self)->tp_free((PyObject *)self);
        CPy_TRASHCAN_END(self)
        done: ;
    }
    
    PyObject *CPyDef_base_____mypyc___3_setitem_nochecksum_ChecksumAddressDict_obj_setup(PyObject *cpy_r_type);
    PyObject *CPyDef_base____setitem_nochecksum_ChecksumAddressDict_obj(void);
    
    static PyObject *
    base____setitem_nochecksum_ChecksumAddressDict_obj_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
    {
        if (type != CPyType_base____setitem_nochecksum_ChecksumAddressDict_obj) {
            PyErr_SetString(PyExc_TypeError, "interpreted classes cannot inherit from compiled");
            return NULL;
        }
        PyObject *self = CPyDef_base_____mypyc___3_setitem_nochecksum_ChecksumAddressDict_obj_setup((PyObject*)type);
        if (self == NULL)
            return NULL;
        return self;
    }
    
    static CPyVTableItem base____setitem_nochecksum_ChecksumAddressDict_obj_vtable[2];
    static bool
    CPyDef_base____setitem_nochecksum_ChecksumAddressDict_obj_trait_vtable_setup(void)
    {
        CPyVTableItem base____setitem_nochecksum_ChecksumAddressDict_obj_vtable_scratch[] = {
            (CPyVTableItem)CPyDef_base____setitem_nochecksum_ChecksumAddressDict_obj_____call__,
            (CPyVTableItem)CPyDef_base____setitem_nochecksum_ChecksumAddressDict_obj_____get__,
        };
        memcpy(base____setitem_nochecksum_ChecksumAddressDict_obj_vtable, base____setitem_nochecksum_ChecksumAddressDict_obj_vtable_scratch, sizeof(base____setitem_nochecksum_ChecksumAddressDict_obj_vtable));
        return 1;
    }
    
    static bool
    CPyDef_base____setitem_nochecksum_ChecksumAddressDict_obj_coroutine_setup(PyObject *type)
    {
        return 1;
    }
    
    static PyMethodDef base____setitem_nochecksum_ChecksumAddressDict_obj_methods[] = {
        {"__internal_mypyc_setup", (PyCFunction)CPyDef_base_____mypyc___3_setitem_nochecksum_ChecksumAddressDict_obj_setup, METH_O, NULL},
        {"__call__",
         (PyCFunction)CPyPy_base____setitem_nochecksum_ChecksumAddressDict_obj_____call__,
         METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__call__($self, key, value)\n--\n\n")},
        {"__get__",
         (PyCFunction)CPyPy_base____setitem_nochecksum_ChecksumAddressDict_obj_____get__,
         METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__get__($instance, owner)\n--\n\n")},
        {"__setstate__", (PyCFunction)CPyPickle_SetState, METH_O, NULL},
        {"__getstate__", (PyCFunction)CPyPickle_GetState, METH_NOARGS, NULL},
        {NULL}  /* Sentinel */
    };
    
    static PyTypeObject CPyType_base____setitem_nochecksum_ChecksumAddressDict_obj_template_ = {
        PyVarObject_HEAD_INIT(NULL, 0)
        .tp_name = "_setitem_nochecksum_ChecksumAddressDict_obj",
        .tp_new = base____setitem_nochecksum_ChecksumAddressDict_obj_new,
        .tp_dealloc = (destructor)base____setitem_nochecksum_ChecksumAddressDict_obj_dealloc,
        .tp_traverse = (traverseproc)base____setitem_nochecksum_ChecksumAddressDict_obj_traverse,
        .tp_clear = (inquiry)base____setitem_nochecksum_ChecksumAddressDict_obj_clear,
        .tp_methods = base____setitem_nochecksum_ChecksumAddressDict_obj_methods,
        .tp_call = PyVectorcall_Call,
        .tp_descr_get = CPyDunder___get__base____setitem_nochecksum_ChecksumAddressDict_obj,
        .tp_basicsize = sizeof(checksum_dict___base____setitem_nochecksum_ChecksumAddressDict_objObject),
        .tp_vectorcall_offset = offsetof(checksum_dict___base____setitem_nochecksum_ChecksumAddressDict_objObject, vectorcall),
        .tp_flags = Py_TPFLAGS_DEFAULT | Py_TPFLAGS_HEAPTYPE | Py_TPFLAGS_BASETYPE | Py_TPFLAGS_HAVE_GC | _Py_TPFLAGS_HAVE_VECTORCALL,
        .tp_doc = PyDoc_STR("_setitem_nochecksum_ChecksumAddressDict_obj()\n--\n\n"),
    };
    static PyTypeObject *CPyType_base____setitem_nochecksum_ChecksumAddressDict_obj_template = &CPyType_base____setitem_nochecksum_ChecksumAddressDict_obj_template_;
    
    PyObject *CPyDef_base_____mypyc___3_setitem_nochecksum_ChecksumAddressDict_obj_setup(PyObject *cpy_r_type)
    {
        PyTypeObject *type = (PyTypeObject*)cpy_r_type;
        checksum_dict___base____setitem_nochecksum_ChecksumAddressDict_objObject *self;
        if (base____setitem_nochecksum_ChecksumAddressDict_obj_free_instance != NULL) {
            self = base____setitem_nochecksum_ChecksumAddressDict_obj_free_instance;
            base____setitem_nochecksum_ChecksumAddressDict_obj_free_instance = NULL;
            Py_SET_REFCNT(self, 1);
            PyObject_GC_Track(self);
            return (PyObject *)self;
        }
        self = (checksum_dict___base____setitem_nochecksum_ChecksumAddressDict_objObject *)type->tp_alloc(type, 0);
        if (self == NULL)
            return NULL;
        self->vtable = base____setitem_nochecksum_ChecksumAddressDict_obj_vtable;
        self->vectorcall = CPyPy_base____setitem_nochecksum_ChecksumAddressDict_obj_____call__;
        return (PyObject *)self;
    }
    
    PyObject *CPyDef_base____setitem_nochecksum_ChecksumAddressDict_obj(void)
    {
        PyObject *self = CPyDef_base_____mypyc___3_setitem_nochecksum_ChecksumAddressDict_obj_setup((PyObject *)CPyType_base____setitem_nochecksum_ChecksumAddressDict_obj);
        if (self == NULL)
            return NULL;
        return self;
    }
    
    static PyMethodDef basemodule_methods[] = {
        {NULL, NULL, 0, NULL}
    };
    
    int CPyExec_checksum_dict___base(PyObject *module)
    {
        intern_strings();
        PyObject* modname = NULL;
        modname = PyObject_GetAttrString((PyObject *)CPyModule_checksum_dict___base__internal, "__name__");
        CPyStatic_base___globals = PyModule_GetDict(CPyModule_checksum_dict___base__internal);
        if (unlikely(CPyStatic_base___globals == NULL))
            goto fail;
        CPyType_base_____init___3_ChecksumAddressDict_obj = (PyTypeObject *)CPyType_FromTemplate((PyObject *)CPyType_base_____init___3_ChecksumAddressDict_obj_template, NULL, modname);
        if (unlikely(!CPyType_base_____init___3_ChecksumAddressDict_obj))
            goto fail;
        CPyDef_base_____init___3_ChecksumAddressDict_obj_trait_vtable_setup();
        CPyType_base_____repr___3_ChecksumAddressDict_obj = (PyTypeObject *)CPyType_FromTemplate((PyObject *)CPyType_base_____repr___3_ChecksumAddressDict_obj_template, NULL, modname);
        if (unlikely(!CPyType_base_____repr___3_ChecksumAddressDict_obj))
            goto fail;
        CPyDef_base_____repr___3_ChecksumAddressDict_obj_trait_vtable_setup();
        CPyType_base_____getitem___3_ChecksumAddressDict_obj = (PyTypeObject *)CPyType_FromTemplate((PyObject *)CPyType_base_____getitem___3_ChecksumAddressDict_obj_template, NULL, modname);
        if (unlikely(!CPyType_base_____getitem___3_ChecksumAddressDict_obj))
            goto fail;
        CPyDef_base_____getitem___3_ChecksumAddressDict_obj_trait_vtable_setup();
        CPyType_base_____setitem___3_ChecksumAddressDict_obj = (PyTypeObject *)CPyType_FromTemplate((PyObject *)CPyType_base_____setitem___3_ChecksumAddressDict_obj_template, NULL, modname);
        if (unlikely(!CPyType_base_____setitem___3_ChecksumAddressDict_obj))
            goto fail;
        CPyDef_base_____setitem___3_ChecksumAddressDict_obj_trait_vtable_setup();
        CPyType_base____getitem_nochecksum_ChecksumAddressDict_obj = (PyTypeObject *)CPyType_FromTemplate((PyObject *)CPyType_base____getitem_nochecksum_ChecksumAddressDict_obj_template, NULL, modname);
        if (unlikely(!CPyType_base____getitem_nochecksum_ChecksumAddressDict_obj))
            goto fail;
        CPyDef_base____getitem_nochecksum_ChecksumAddressDict_obj_trait_vtable_setup();
        CPyType_base____setitem_nochecksum_ChecksumAddressDict_obj = (PyTypeObject *)CPyType_FromTemplate((PyObject *)CPyType_base____setitem_nochecksum_ChecksumAddressDict_obj_template, NULL, modname);
        if (unlikely(!CPyType_base____setitem_nochecksum_ChecksumAddressDict_obj))
            goto fail;
        CPyDef_base____setitem_nochecksum_ChecksumAddressDict_obj_trait_vtable_setup();
        if (CPyGlobalsInit() < 0)
            goto fail;
        char result = CPyDef_base_____top_level__();
        if (result == 2)
            goto fail;
        Py_DECREF(modname);
        return 0;
        fail:
        Py_CLEAR(CPyModule_checksum_dict___base__internal);
        Py_CLEAR(modname);
        Py_CLEAR(CPyType_base___ChecksumAddressDict);
        Py_CLEAR(CPyType_base_____init___3_ChecksumAddressDict_obj);
        Py_CLEAR(CPyType_base_____repr___3_ChecksumAddressDict_obj);
        Py_CLEAR(CPyType_base_____getitem___3_ChecksumAddressDict_obj);
        Py_CLEAR(CPyType_base_____setitem___3_ChecksumAddressDict_obj);
        Py_CLEAR(CPyType_base____getitem_nochecksum_ChecksumAddressDict_obj);
        Py_CLEAR(CPyType_base____setitem_nochecksum_ChecksumAddressDict_obj);
        return -1;
    }
    static struct PyModuleDef basemodule = {
        PyModuleDef_HEAD_INIT,
        "checksum_dict.base",
        NULL, /* docstring */
        0,       /* size of per-interpreter state of the module */
        basemodule_methods,
        NULL,
    };
    
    PyObject *CPyInitOnly_checksum_dict___base(void)
    {
        if (CPyModule_checksum_dict___base__internal) {
            Py_INCREF(CPyModule_checksum_dict___base__internal);
            return CPyModule_checksum_dict___base__internal;
        }
        CPyModule_checksum_dict___base__internal = PyModule_Create(&basemodule);
        return CPyModule_checksum_dict___base__internal;
    }
    
    PyObject *CPyInit_checksum_dict___base(void)
    {
        PyObject* modname = NULL;
        if (CPyModule_checksum_dict___base__internal) {
            Py_INCREF(CPyModule_checksum_dict___base__internal);
            return CPyModule_checksum_dict___base__internal;
        }
        CPyModule_checksum_dict___base__internal = PyModule_Create(&basemodule);
        if (unlikely(CPyModule_checksum_dict___base__internal == NULL))
            goto fail;
        modname = PyUnicode_FromString("checksum_dict.base");
        if (modname == NULL) CPyError_OutOfMemory();
        int rv = 0;
        PyObject *mod_dict = PyImport_GetModuleDict();
        PyObject *shared_lib = NULL;
        rv = PyDict_GetItemStringRef(mod_dict, "checksum_dict__mypyc", &shared_lib);
        if (rv < 0) goto fail;
        PyObject *shared_lib_file = PyObject_GetAttrString(shared_lib, "__file__");
        if (shared_lib_file == NULL) goto fail;
        PyObject *ext_suffix = PyUnicode_FromString(".cpython-313-x86_64-linux-gnu.so");
        if (ext_suffix == NULL) CPyError_OutOfMemory();
        Py_ssize_t is_pkg = 0;
        rv = CPyImport_SetDunderAttrs(CPyModule_checksum_dict___base__internal, modname, shared_lib_file, ext_suffix, is_pkg);
        Py_DECREF(ext_suffix);
        Py_DECREF(shared_lib_file);
        if (rv < 0) goto fail;
        if (PyObject_SetItem(PyImport_GetModuleDict(), modname, CPyModule_checksum_dict___base__internal) < 0)
            goto fail;
        Py_CLEAR(modname);
        if (CPyExec_checksum_dict___base(CPyModule_checksum_dict___base__internal) != 0)
            goto fail;
        return CPyModule_checksum_dict___base__internal;
        fail:
        {
                PyObject *exc_type, *exc_val, *exc_tb;
                PyErr_Fetch(&exc_type, &exc_val, &exc_tb);
                if (modname == NULL) {
                        modname = PyUnicode_FromString("checksum_dict.base");
                        if (modname == NULL) CPyError_OutOfMemory();
                    }
                    PyObject_DelItem(PyImport_GetModuleDict(), modname);
                    PyErr_Clear();
                    Py_DECREF(modname);
                    Py_CLEAR(CPyModule_checksum_dict___base__internal);
                    PyErr_Restore(exc_type, exc_val, exc_tb);
            }
            return NULL;
        }
        
PyObject *CPyDef_base_____init___3_ChecksumAddressDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner) {
    PyObject *cpy_r_r0;
    char cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    cpy_r_r0 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r1 = cpy_r_instance == cpy_r_r0;
    if (!cpy_r_r1) goto CPyL2;
    CPy_INCREF(cpy_r___mypyc_self__);
    return cpy_r___mypyc_self__;
CPyL2: ;
    cpy_r_r2 = PyMethod_New(cpy_r___mypyc_self__, cpy_r_instance);
    if (cpy_r_r2 == NULL) goto CPyL4;
    return cpy_r_r2;
CPyL4: ;
    cpy_r_r3 = NULL;
    return cpy_r_r3;
}
        
        PyObject *CPyPy_base_____init___3_ChecksumAddressDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
            PyObject *obj___mypyc_self__ = self;
            static const char * const kwlist[] = {"instance", "owner", 0};
            static CPyArg_Parser parser = {"OO:__get__", kwlist, 0};
            PyObject *obj_instance;
            PyObject *obj_owner;
            if (!CPyArg_ParseStackAndKeywordsSimple(args, nargs, kwnames, &parser, &obj_instance, &obj_owner)) {
                return NULL;
            }
            PyObject *arg___mypyc_self__ = obj___mypyc_self__;
            PyObject *arg_instance = obj_instance;
            PyObject *arg_owner = obj_owner;
            PyObject *retval = CPyDef_base_____init___3_ChecksumAddressDict_obj_____get__(arg___mypyc_self__, arg_instance, arg_owner);
            return retval;
fail: ;
            CPy_AddTraceback("checksum_dict/base.py", "__get__", -1, CPyStatic_base___globals);
            return NULL;
        }
        
char CPyDef_base_____init___3_ChecksumAddressDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self, PyObject *cpy_r_seed) {
    PyObject *cpy_r_r0;
    char cpy_r_r1;
    PyObject *cpy_r_r2;
    CPyTagged cpy_r_r3;
    int64_t cpy_r_r4;
    PyObject *cpy_r_r5;
    tuple_T4CIOO cpy_r_r6;
    CPyTagged cpy_r_r7;
    char cpy_r_r8;
    PyObject *cpy_r_r9;
    PyObject *cpy_r_r10;
    PyObject *cpy_r_key;
    PyObject *cpy_r_value;
    int32_t cpy_r_r11;
    char cpy_r_r12;
    char cpy_r_r13;
    char cpy_r_r14;
    PyObject *cpy_r_r15;
    PyObject *cpy_r_r16;
    PyObject *cpy_r_r17;
    int32_t cpy_r_r18;
    char cpy_r_r19;
    char cpy_r_r20;
    PyObject *cpy_r_r21;
    PyObject *cpy_r_r22;
    tuple_T2OO cpy_r_r23;
    PyObject *cpy_r_r24;
    PyObject *cpy_r_r25;
    int32_t cpy_r_r26;
    char cpy_r_r27;
    char cpy_r_r28;
    char cpy_r_r29;
    if (cpy_r_seed != NULL) goto CPyL19;
    cpy_r_r0 = Py_None;
    cpy_r_seed = cpy_r_r0;
CPyL2: ;
    cpy_r_r1 = PyDict_Check(cpy_r_seed);
    if (!cpy_r_r1) goto CPyL9;
    if (likely(PyDict_Check(cpy_r_seed)))
        cpy_r_r2 = cpy_r_seed;
    else {
        CPy_TypeErrorTraceback("checksum_dict/base.py", "__init__", 64, CPyStatic_base___globals, "dict", cpy_r_seed);
        goto CPyL18;
    }
    cpy_r_r3 = 0;
    cpy_r_r4 = PyDict_Size(cpy_r_r2);
    cpy_r_r5 = CPyDict_GetItemsIter(cpy_r_r2);
    if (unlikely(cpy_r_r5 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL20;
    }
CPyL5: ;
    cpy_r_r6 = CPyDict_NextItem(cpy_r_r5, cpy_r_r3);
    cpy_r_r7 = cpy_r_r6.f1;
    cpy_r_r3 = cpy_r_r7;
    cpy_r_r8 = cpy_r_r6.f0;
    if (!cpy_r_r8) goto CPyL21;
    cpy_r_r9 = cpy_r_r6.f2;
    CPy_INCREF(cpy_r_r9);
    cpy_r_r10 = cpy_r_r6.f3;
    CPy_INCREF(cpy_r_r10);
    CPy_DECREF(cpy_r_r6.f2);
    CPy_DECREF(cpy_r_r6.f3);
    cpy_r_key = cpy_r_r9;
    cpy_r_value = cpy_r_r10;
    cpy_r_r11 = CPyDict_SetItem(cpy_r_self, cpy_r_key, cpy_r_value);
    CPy_DECREF(cpy_r_key);
    CPy_DECREF(cpy_r_value);
    cpy_r_r12 = cpy_r_r11 >= 0;
    if (unlikely(!cpy_r_r12)) {
        CPy_AddTraceback("checksum_dict/base.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL22;
    }
    cpy_r_r13 = CPyDict_CheckSize(cpy_r_r2, cpy_r_r4);
    if (unlikely(!cpy_r_r13)) {
        CPy_AddTraceback("checksum_dict/base.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL22;
    } else
        goto CPyL5;
CPyL8: ;
    cpy_r_r14 = CPy_NoErrOccurred();
    if (unlikely(!cpy_r_r14)) {
        CPy_AddTraceback("checksum_dict/base.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL18;
    } else
        goto CPyL17;
CPyL9: ;
    cpy_r_r15 = CPyStatic_base___globals;
    cpy_r_r16 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'Iterable' */
    cpy_r_r17 = CPyDict_GetItem(cpy_r_r15, cpy_r_r16);
    if (unlikely(cpy_r_r17 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL23;
    }
    cpy_r_r18 = PyObject_IsInstance(cpy_r_seed, cpy_r_r17);
    CPy_DECREF(cpy_r_r17);
    cpy_r_r19 = cpy_r_r18 >= 0;
    if (unlikely(!cpy_r_r19)) {
        CPy_AddTraceback("checksum_dict/base.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL23;
    }
    cpy_r_r20 = cpy_r_r18;
    if (!cpy_r_r20) goto CPyL24;
    cpy_r_r21 = PyObject_GetIter(cpy_r_seed);
    CPy_DECREF(cpy_r_seed);
    if (unlikely(cpy_r_r21 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL18;
    }
CPyL13: ;
    cpy_r_r22 = PyIter_Next(cpy_r_r21);
    if (cpy_r_r22 == NULL) goto CPyL25;
    PyObject *__tmp11;
    if (unlikely(!(PyTuple_Check(cpy_r_r22) && PyTuple_GET_SIZE(cpy_r_r22) == 2))) {
        __tmp11 = NULL;
        goto __LL12;
    }
    if (PyUnicode_Check(PyTuple_GET_ITEM(cpy_r_r22, 0)))
        __tmp11 = PyTuple_GET_ITEM(cpy_r_r22, 0);
    else {
        __tmp11 = NULL;
    }
    if (__tmp11 != NULL) goto __LL13;
    if (PyBytes_Check(PyTuple_GET_ITEM(cpy_r_r22, 0)))
        __tmp11 = PyTuple_GET_ITEM(cpy_r_r22, 0);
    else {
        __tmp11 = NULL;
    }
    if (__tmp11 != NULL) goto __LL13;
    __tmp11 = PyTuple_GET_ITEM(cpy_r_r22, 0);
    if (__tmp11 != NULL) goto __LL13;
    __tmp11 = NULL;
__LL13: ;
    if (__tmp11 == NULL) goto __LL12;
    __tmp11 = PyTuple_GET_ITEM(cpy_r_r22, 1);
    if (__tmp11 == NULL) goto __LL12;
    __tmp11 = cpy_r_r22;
__LL12: ;
    if (unlikely(__tmp11 == NULL)) {
        CPy_TypeError("tuple[union[str, bytes, object], object]", cpy_r_r22); cpy_r_r23 = (tuple_T2OO) { NULL, NULL };
    } else {
        PyObject *__tmp14 = PyTuple_GET_ITEM(cpy_r_r22, 0);
        CPy_INCREF(__tmp14);
        PyObject *__tmp15;
        if (PyUnicode_Check(__tmp14))
            __tmp15 = __tmp14;
        else {
            __tmp15 = NULL;
        }
        if (__tmp15 != NULL) goto __LL16;
        if (PyBytes_Check(__tmp14))
            __tmp15 = __tmp14;
        else {
            __tmp15 = NULL;
        }
        if (__tmp15 != NULL) goto __LL16;
        __tmp15 = __tmp14;
        if (__tmp15 != NULL) goto __LL16;
        CPy_TypeError("union[str, bytes, object]", __tmp14); 
        __tmp15 = NULL;
__LL16: ;
        cpy_r_r23.f0 = __tmp15;
        PyObject *__tmp17 = PyTuple_GET_ITEM(cpy_r_r22, 1);
        CPy_INCREF(__tmp17);
        PyObject *__tmp18;
        __tmp18 = __tmp17;
        cpy_r_r23.f1 = __tmp18;
    }
    CPy_DECREF(cpy_r_r22);
    if (unlikely(cpy_r_r23.f0 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL26;
    }
    cpy_r_r24 = cpy_r_r23.f0;
    CPy_INCREF(cpy_r_r24);
    cpy_r_key = cpy_r_r24;
    cpy_r_r25 = cpy_r_r23.f1;
    CPy_INCREF(cpy_r_r25);
    CPy_DECREF(cpy_r_r23.f0);
    CPy_DECREF(cpy_r_r23.f1);
    cpy_r_value = cpy_r_r25;
    cpy_r_r26 = CPyDict_SetItem(cpy_r_self, cpy_r_key, cpy_r_value);
    CPy_DECREF(cpy_r_key);
    CPy_DECREF(cpy_r_value);
    cpy_r_r27 = cpy_r_r26 >= 0;
    if (unlikely(!cpy_r_r27)) {
        CPy_AddTraceback("checksum_dict/base.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL26;
    } else
        goto CPyL13;
CPyL16: ;
    cpy_r_r28 = CPy_NoErrOccurred();
    if (unlikely(!cpy_r_r28)) {
        CPy_AddTraceback("checksum_dict/base.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL18;
    }
CPyL17: ;
    return 1;
CPyL18: ;
    cpy_r_r29 = 2;
    return cpy_r_r29;
CPyL19: ;
    CPy_INCREF(cpy_r_seed);
    goto CPyL2;
CPyL20: ;
    CPy_DecRef(cpy_r_r2);
    goto CPyL18;
CPyL21: ;
    CPy_DECREF(cpy_r_r2);
    CPy_DECREF(cpy_r_r5);
    CPy_DECREF(cpy_r_r6.f2);
    CPy_DECREF(cpy_r_r6.f3);
    goto CPyL8;
CPyL22: ;
    CPy_DecRef(cpy_r_r2);
    CPy_DecRef(cpy_r_r5);
    goto CPyL18;
CPyL23: ;
    CPy_DecRef(cpy_r_seed);
    goto CPyL18;
CPyL24: ;
    CPy_DECREF(cpy_r_seed);
    goto CPyL17;
CPyL25: ;
    CPy_DECREF(cpy_r_r21);
    goto CPyL16;
CPyL26: ;
    CPy_DecRef(cpy_r_r21);
    goto CPyL18;
}
        
        PyObject *CPyPy_base_____init___3_ChecksumAddressDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
            PyObject *obj___mypyc_self__ = self;
            static const char * const kwlist[] = {"self", "seed", 0};
            static CPyArg_Parser parser = {"O|O:__call__", kwlist, 0};
            PyObject *obj_self;
            PyObject *obj_seed = NULL;
            if (!CPyArg_ParseStackAndKeywordsSimple(args, PyVectorcall_NARGS(nargs), kwnames, &parser, &obj_self, &obj_seed)) {
                return NULL;
            }
            PyObject *arg___mypyc_self__ = obj___mypyc_self__;
            PyObject *arg_self;
            if (likely(PyDict_Check(obj_self)))
                arg_self = obj_self;
            else {
                CPy_TypeError("dict", obj_self); 
                goto fail;
            }
            PyObject *arg_seed;
            if (obj_seed == NULL) {
                arg_seed = NULL;
                goto __LL19;
            }
            if (PyDict_Check(obj_seed))
                arg_seed = obj_seed;
            else {
                arg_seed = NULL;
            }
            if (arg_seed != NULL) goto __LL19;
            arg_seed = obj_seed;
            if (arg_seed != NULL) goto __LL19;
            if (obj_seed == Py_None)
                arg_seed = obj_seed;
            else {
                arg_seed = NULL;
            }
            if (arg_seed != NULL) goto __LL19;
            CPy_TypeError("union[dict, object, None]", obj_seed); 
            goto fail;
__LL19: ;
            char retval = CPyDef_base_____init___3_ChecksumAddressDict_obj_____call__(arg___mypyc_self__, arg_self, arg_seed);
            if (retval == 2) {
                return NULL;
            }
            PyObject *retbox = Py_None;
            CPy_INCREF(retbox);
            return retbox;
fail: ;
            CPy_AddTraceback("checksum_dict/base.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
            return NULL;
        }
        
PyObject *CPyDef_base_____repr___3_ChecksumAddressDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner) {
    PyObject *cpy_r_r0;
    char cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    cpy_r_r0 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r1 = cpy_r_instance == cpy_r_r0;
    if (!cpy_r_r1) goto CPyL2;
    CPy_INCREF(cpy_r___mypyc_self__);
    return cpy_r___mypyc_self__;
CPyL2: ;
    cpy_r_r2 = PyMethod_New(cpy_r___mypyc_self__, cpy_r_instance);
    if (cpy_r_r2 == NULL) goto CPyL4;
    return cpy_r_r2;
CPyL4: ;
    cpy_r_r3 = NULL;
    return cpy_r_r3;
}
        
        PyObject *CPyPy_base_____repr___3_ChecksumAddressDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
            PyObject *obj___mypyc_self__ = self;
            static const char * const kwlist[] = {"instance", "owner", 0};
            static CPyArg_Parser parser = {"OO:__get__", kwlist, 0};
            PyObject *obj_instance;
            PyObject *obj_owner;
            if (!CPyArg_ParseStackAndKeywordsSimple(args, nargs, kwnames, &parser, &obj_instance, &obj_owner)) {
                return NULL;
            }
            PyObject *arg___mypyc_self__ = obj___mypyc_self__;
            PyObject *arg_instance = obj_instance;
            PyObject *arg_owner = obj_owner;
            PyObject *retval = CPyDef_base_____repr___3_ChecksumAddressDict_obj_____get__(arg___mypyc_self__, arg_instance, arg_owner);
            return retval;
fail: ;
            CPy_AddTraceback("checksum_dict/base.py", "__get__", -1, CPyStatic_base___globals);
            return NULL;
        }
        
PyObject *CPyDef_base_____repr___3_ChecksumAddressDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self) {
    PyObject *cpy_r_r0;
    PyObject *cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    PyObject *cpy_r_r4;
    PyObject *cpy_r_r5;
    cpy_r_r0 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'ChecksumAddressDict(' */
    cpy_r_r1 = PyDict_Copy(cpy_r_self);
    if (unlikely(cpy_r_r1 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__repr__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL4;
    }
    cpy_r_r2 = PyObject_Str(cpy_r_r1);
    CPy_DECREF(cpy_r_r1);
    if (unlikely(cpy_r_r2 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__repr__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL4;
    }
    cpy_r_r3 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ')' */
    cpy_r_r4 = CPyStr_Build(3, cpy_r_r0, cpy_r_r2, cpy_r_r3);
    CPy_DECREF(cpy_r_r2);
    if (unlikely(cpy_r_r4 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__repr__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL4;
    }
    return cpy_r_r4;
CPyL4: ;
    cpy_r_r5 = NULL;
    return cpy_r_r5;
}
        
        PyObject *CPyPy_base_____repr___3_ChecksumAddressDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
            PyObject *obj___mypyc_self__ = self;
            static const char * const kwlist[] = {"self", 0};
            static CPyArg_Parser parser = {"O:__call__", kwlist, 0};
            PyObject *obj_self;
            if (!CPyArg_ParseStackAndKeywordsOneArg(args, PyVectorcall_NARGS(nargs), kwnames, &parser, &obj_self)) {
                return NULL;
            }
            PyObject *arg___mypyc_self__ = obj___mypyc_self__;
            PyObject *arg_self;
            if (likely(PyDict_Check(obj_self)))
                arg_self = obj_self;
            else {
                CPy_TypeError("dict", obj_self); 
                goto fail;
            }
            PyObject *retval = CPyDef_base_____repr___3_ChecksumAddressDict_obj_____call__(arg___mypyc_self__, arg_self);
            return retval;
fail: ;
            CPy_AddTraceback("checksum_dict/base.py", "__repr__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
            return NULL;
        }
        
PyObject *CPyDef_base_____getitem___3_ChecksumAddressDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner) {
    PyObject *cpy_r_r0;
    char cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    cpy_r_r0 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r1 = cpy_r_instance == cpy_r_r0;
    if (!cpy_r_r1) goto CPyL2;
    CPy_INCREF(cpy_r___mypyc_self__);
    return cpy_r___mypyc_self__;
CPyL2: ;
    cpy_r_r2 = PyMethod_New(cpy_r___mypyc_self__, cpy_r_instance);
    if (cpy_r_r2 == NULL) goto CPyL4;
    return cpy_r_r2;
CPyL4: ;
    cpy_r_r3 = NULL;
    return cpy_r_r3;
}
        
        PyObject *CPyPy_base_____getitem___3_ChecksumAddressDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
            PyObject *obj___mypyc_self__ = self;
            static const char * const kwlist[] = {"instance", "owner", 0};
            static CPyArg_Parser parser = {"OO:__get__", kwlist, 0};
            PyObject *obj_instance;
            PyObject *obj_owner;
            if (!CPyArg_ParseStackAndKeywordsSimple(args, nargs, kwnames, &parser, &obj_instance, &obj_owner)) {
                return NULL;
            }
            PyObject *arg___mypyc_self__ = obj___mypyc_self__;
            PyObject *arg_instance = obj_instance;
            PyObject *arg_owner = obj_owner;
            PyObject *retval = CPyDef_base_____getitem___3_ChecksumAddressDict_obj_____get__(arg___mypyc_self__, arg_instance, arg_owner);
            return retval;
fail: ;
            CPy_AddTraceback("checksum_dict/base.py", "__get__", -1, CPyStatic_base___globals);
            return NULL;
        }
        
PyObject *CPyDef_base_____getitem___3_ChecksumAddressDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self, PyObject *cpy_r_key) {
    PyObject *cpy_r_r0;
    PyObject *cpy_r_r1;
    PyObject **cpy_r_r3;
    PyObject *cpy_r_r4;
    tuple_T3OOO cpy_r_r5;
    PyObject *cpy_r_r6;
    PyObject *cpy_r_r7;
    PyObject *cpy_r_r8;
    char cpy_r_r9;
    char cpy_r_r10;
    PyObject *cpy_r_r11;
    PyObject *cpy_r_r12;
    PyObject *cpy_r_r13;
    PyObject **cpy_r_r15;
    PyObject *cpy_r_r16;
    tuple_T3OOO cpy_r_r17;
    PyObject *cpy_r_r18;
    PyObject *cpy_r_r19;
    PyObject *cpy_r_r20;
    char cpy_r_r21;
    PyObject *cpy_r_r22;
    PyObject *cpy_r_r23;
    PyObject *cpy_r_r24;
    PyObject *cpy_r_r25;
    PyObject *cpy_r_r26;
    PyObject *cpy_r_r27;
    PyObject *cpy_r_r28;
    PyObject *cpy_r_r29;
    PyObject *cpy_r_r30;
    PyObject *cpy_r_r31;
    char cpy_r_r32;
    PyObject *cpy_r_r33;
    cpy_r_r0 = (PyObject *)&PyDict_Type;
    cpy_r_r1 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__getitem__' */
    PyObject *cpy_r_r2[3] = {cpy_r_r0, cpy_r_self, cpy_r_key};
    cpy_r_r3 = (PyObject **)&cpy_r_r2;
    cpy_r_r4 = PyObject_VectorcallMethod(cpy_r_r1, cpy_r_r3, 9223372036854775811ULL, 0);
    if (unlikely(cpy_r_r4 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__getitem__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL3;
    }
    return cpy_r_r4;
CPyL3: ;
    cpy_r_r5 = CPy_CatchError();
    cpy_r_r6 = CPyModule_builtins;
    cpy_r_r7 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'KeyError' */
    cpy_r_r8 = CPyObject_GetAttr(cpy_r_r6, cpy_r_r7);
    if (unlikely(cpy_r_r8 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__getitem__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL8;
    }
    cpy_r_r9 = CPy_ExceptionMatches(cpy_r_r8);
    CPy_DecRef(cpy_r_r8);
    if (cpy_r_r9) goto CPyL7;
    CPy_Reraise();
    if (!0) {
        goto CPyL8;
    } else
        goto CPyL27;
CPyL6: ;
    CPy_Unreachable();
CPyL7: ;
    CPy_RestoreExcInfo(cpy_r_r5);
    CPy_DecRef(cpy_r_r5.f0);
    CPy_DecRef(cpy_r_r5.f1);
    CPy_DecRef(cpy_r_r5.f2);
    goto CPyL10;
CPyL8: ;
    CPy_RestoreExcInfo(cpy_r_r5);
    CPy_DecRef(cpy_r_r5.f0);
    CPy_DecRef(cpy_r_r5.f1);
    CPy_DecRef(cpy_r_r5.f2);
    cpy_r_r10 = CPy_KeepPropagating();
    if (!cpy_r_r10) goto CPyL26;
    CPy_Unreachable();
CPyL10: ;
    cpy_r_r11 = (PyObject *)&PyDict_Type;
    cpy_r_r12 = CPyDef__utils___attempt_checksum(cpy_r_key);
    if (unlikely(cpy_r_r12 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__getitem__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL13;
    }
    cpy_r_r13 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__getitem__' */
    PyObject *cpy_r_r14[3] = {cpy_r_r11, cpy_r_self, cpy_r_r12};
    cpy_r_r15 = (PyObject **)&cpy_r_r14;
    cpy_r_r16 = PyObject_VectorcallMethod(cpy_r_r13, cpy_r_r15, 9223372036854775811ULL, 0);
    if (unlikely(cpy_r_r16 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__getitem__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL28;
    }
    CPy_DecRef(cpy_r_r12);
    return cpy_r_r16;
CPyL13: ;
    cpy_r_r17 = CPy_CatchError();
    cpy_r_r18 = CPyModule_builtins;
    cpy_r_r19 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'KeyError' */
    cpy_r_r20 = CPyObject_GetAttr(cpy_r_r18, cpy_r_r19);
    if (unlikely(cpy_r_r20 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__getitem__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL24;
    }
    cpy_r_r21 = CPy_ExceptionMatches(cpy_r_r20);
    CPy_DecRef(cpy_r_r20);
    if (!cpy_r_r21) goto CPyL22;
    cpy_r_r22 = CPy_GetExcValue();
    cpy_r_r23 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'args' */
    cpy_r_r24 = CPyObject_GetAttr(cpy_r_r22, cpy_r_r23);
    CPy_DecRef(cpy_r_r22);
    if (unlikely(cpy_r_r24 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__getitem__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL24;
    }
    if (likely(PyTuple_Check(cpy_r_r24)))
        cpy_r_r25 = cpy_r_r24;
    else {
        CPy_TypeErrorTraceback("checksum_dict/base.py", "__getitem__", 85, CPyStatic_base___globals, "tuple", cpy_r_r24);
        goto CPyL24;
    }
    cpy_r_r26 = CPyStatic_base___globals;
    cpy_r_r27 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'exceptions' */
    cpy_r_r28 = CPyDict_GetItem(cpy_r_r26, cpy_r_r27);
    if (unlikely(cpy_r_r28 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__getitem__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL29;
    }
    cpy_r_r29 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'KeyError' */
    cpy_r_r30 = CPyObject_GetAttr(cpy_r_r28, cpy_r_r29);
    CPy_DecRef(cpy_r_r28);
    if (unlikely(cpy_r_r30 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__getitem__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL29;
    }
    cpy_r_r31 = PyObject_CallObject(cpy_r_r30, cpy_r_r25);
    CPy_DecRef(cpy_r_r30);
    CPy_DecRef(cpy_r_r25);
    if (unlikely(cpy_r_r31 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__getitem__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL24;
    }
    CPy_Raise(cpy_r_r31);
    CPy_DecRef(cpy_r_r31);
    if (unlikely(!0)) {
        CPy_AddTraceback("checksum_dict/base.py", "__getitem__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL24;
    } else
        goto CPyL30;
CPyL21: ;
    CPy_Unreachable();
CPyL22: ;
    CPy_Reraise();
    if (!0) {
        goto CPyL24;
    } else
        goto CPyL31;
CPyL23: ;
    CPy_Unreachable();
CPyL24: ;
    CPy_RestoreExcInfo(cpy_r_r17);
    CPy_DecRef(cpy_r_r17.f0);
    CPy_DecRef(cpy_r_r17.f1);
    CPy_DecRef(cpy_r_r17.f2);
    cpy_r_r32 = CPy_KeepPropagating();
    if (!cpy_r_r32) goto CPyL26;
    CPy_Unreachable();
CPyL26: ;
    cpy_r_r33 = NULL;
    return cpy_r_r33;
CPyL27: ;
    CPy_DecRef(cpy_r_r5.f0);
    CPy_DecRef(cpy_r_r5.f1);
    CPy_DecRef(cpy_r_r5.f2);
    goto CPyL6;
CPyL28: ;
    CPy_DecRef(cpy_r_r12);
    goto CPyL13;
CPyL29: ;
    CPy_DecRef(cpy_r_r25);
    goto CPyL24;
CPyL30: ;
    CPy_DecRef(cpy_r_r17.f0);
    CPy_DecRef(cpy_r_r17.f1);
    CPy_DecRef(cpy_r_r17.f2);
    goto CPyL21;
CPyL31: ;
    CPy_DecRef(cpy_r_r17.f0);
    CPy_DecRef(cpy_r_r17.f1);
    CPy_DecRef(cpy_r_r17.f2);
    goto CPyL23;
}
        
        PyObject *CPyPy_base_____getitem___3_ChecksumAddressDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
            PyObject *obj___mypyc_self__ = self;
            static const char * const kwlist[] = {"self", "key", 0};
            static CPyArg_Parser parser = {"OO:__call__", kwlist, 0};
            PyObject *obj_self;
            PyObject *obj_key;
            if (!CPyArg_ParseStackAndKeywordsSimple(args, PyVectorcall_NARGS(nargs), kwnames, &parser, &obj_self, &obj_key)) {
                return NULL;
            }
            PyObject *arg___mypyc_self__ = obj___mypyc_self__;
            PyObject *arg_self;
            if (likely(PyDict_Check(obj_self)))
                arg_self = obj_self;
            else {
                CPy_TypeError("dict", obj_self); 
                goto fail;
            }
            PyObject *arg_key;
            if (PyUnicode_Check(obj_key))
                arg_key = obj_key;
            else {
                arg_key = NULL;
            }
            if (arg_key != NULL) goto __LL20;
            if (PyBytes_Check(obj_key))
                arg_key = obj_key;
            else {
                arg_key = NULL;
            }
            if (arg_key != NULL) goto __LL20;
            arg_key = obj_key;
            if (arg_key != NULL) goto __LL20;
            CPy_TypeError("union[str, bytes, object]", obj_key); 
            goto fail;
__LL20: ;
            PyObject *retval = CPyDef_base_____getitem___3_ChecksumAddressDict_obj_____call__(arg___mypyc_self__, arg_self, arg_key);
            return retval;
fail: ;
            CPy_AddTraceback("checksum_dict/base.py", "__getitem__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
            return NULL;
        }
        
PyObject *CPyDef_base_____setitem___3_ChecksumAddressDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner) {
    PyObject *cpy_r_r0;
    char cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    cpy_r_r0 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r1 = cpy_r_instance == cpy_r_r0;
    if (!cpy_r_r1) goto CPyL2;
    CPy_INCREF(cpy_r___mypyc_self__);
    return cpy_r___mypyc_self__;
CPyL2: ;
    cpy_r_r2 = PyMethod_New(cpy_r___mypyc_self__, cpy_r_instance);
    if (cpy_r_r2 == NULL) goto CPyL4;
    return cpy_r_r2;
CPyL4: ;
    cpy_r_r3 = NULL;
    return cpy_r_r3;
}
        
        PyObject *CPyPy_base_____setitem___3_ChecksumAddressDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
            PyObject *obj___mypyc_self__ = self;
            static const char * const kwlist[] = {"instance", "owner", 0};
            static CPyArg_Parser parser = {"OO:__get__", kwlist, 0};
            PyObject *obj_instance;
            PyObject *obj_owner;
            if (!CPyArg_ParseStackAndKeywordsSimple(args, nargs, kwnames, &parser, &obj_instance, &obj_owner)) {
                return NULL;
            }
            PyObject *arg___mypyc_self__ = obj___mypyc_self__;
            PyObject *arg_instance = obj_instance;
            PyObject *arg_owner = obj_owner;
            PyObject *retval = CPyDef_base_____setitem___3_ChecksumAddressDict_obj_____get__(arg___mypyc_self__, arg_instance, arg_owner);
            return retval;
fail: ;
            CPy_AddTraceback("checksum_dict/base.py", "__get__", -1, CPyStatic_base___globals);
            return NULL;
        }
        
char CPyDef_base_____setitem___3_ChecksumAddressDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self, PyObject *cpy_r_key, PyObject *cpy_r_value) {
    int32_t cpy_r_r0;
    char cpy_r_r1;
    char cpy_r_r2;
    PyObject *cpy_r_r3;
    PyObject *cpy_r_r4;
    PyObject **cpy_r_r6;
    PyObject *cpy_r_r7;
    PyObject *cpy_r_r8;
    PyObject *cpy_r_r9;
    PyObject *cpy_r_r10;
    PyObject **cpy_r_r12;
    PyObject *cpy_r_r13;
    char cpy_r_r14;
    cpy_r_r0 = PyDict_Contains(cpy_r_self, cpy_r_key);
    cpy_r_r1 = cpy_r_r0 >= 0;
    if (unlikely(!cpy_r_r1)) {
        CPy_AddTraceback("checksum_dict/base.py", "__setitem__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL7;
    }
    cpy_r_r2 = cpy_r_r0;
    if (!cpy_r_r2) goto CPyL3;
    cpy_r_r3 = (PyObject *)&PyDict_Type;
    cpy_r_r4 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__setitem__' */
    PyObject *cpy_r_r5[4] = {cpy_r_r3, cpy_r_self, cpy_r_key, cpy_r_value};
    cpy_r_r6 = (PyObject **)&cpy_r_r5;
    cpy_r_r7 = PyObject_VectorcallMethod(cpy_r_r4, cpy_r_r6, 9223372036854775812ULL, 0);
    if (unlikely(cpy_r_r7 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__setitem__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL7;
    } else
        goto CPyL8;
CPyL3: ;
    cpy_r_r8 = (PyObject *)&PyDict_Type;
    cpy_r_r9 = CPyDef__utils___attempt_checksum(cpy_r_key);
    if (unlikely(cpy_r_r9 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__setitem__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL7;
    }
    cpy_r_r10 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__setitem__' */
    PyObject *cpy_r_r11[4] = {cpy_r_r8, cpy_r_self, cpy_r_r9, cpy_r_value};
    cpy_r_r12 = (PyObject **)&cpy_r_r11;
    cpy_r_r13 = PyObject_VectorcallMethod(cpy_r_r10, cpy_r_r12, 9223372036854775812ULL, 0);
    if (unlikely(cpy_r_r13 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "__setitem__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL9;
    } else
        goto CPyL10;
CPyL5: ;
    CPy_DECREF(cpy_r_r9);
CPyL6: ;
    return 1;
CPyL7: ;
    cpy_r_r14 = 2;
    return cpy_r_r14;
CPyL8: ;
    CPy_DECREF(cpy_r_r7);
    goto CPyL6;
CPyL9: ;
    CPy_DecRef(cpy_r_r9);
    goto CPyL7;
CPyL10: ;
    CPy_DECREF(cpy_r_r13);
    goto CPyL5;
}
        
        PyObject *CPyPy_base_____setitem___3_ChecksumAddressDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
            PyObject *obj___mypyc_self__ = self;
            static const char * const kwlist[] = {"self", "key", "value", 0};
            static CPyArg_Parser parser = {"OOO:__call__", kwlist, 0};
            PyObject *obj_self;
            PyObject *obj_key;
            PyObject *obj_value;
            if (!CPyArg_ParseStackAndKeywordsSimple(args, PyVectorcall_NARGS(nargs), kwnames, &parser, &obj_self, &obj_key, &obj_value)) {
                return NULL;
            }
            PyObject *arg___mypyc_self__ = obj___mypyc_self__;
            PyObject *arg_self;
            if (likely(PyDict_Check(obj_self)))
                arg_self = obj_self;
            else {
                CPy_TypeError("dict", obj_self); 
                goto fail;
            }
            PyObject *arg_key;
            if (PyUnicode_Check(obj_key))
                arg_key = obj_key;
            else {
                arg_key = NULL;
            }
            if (arg_key != NULL) goto __LL21;
            if (PyBytes_Check(obj_key))
                arg_key = obj_key;
            else {
                arg_key = NULL;
            }
            if (arg_key != NULL) goto __LL21;
            arg_key = obj_key;
            if (arg_key != NULL) goto __LL21;
            CPy_TypeError("union[str, bytes, object]", obj_key); 
            goto fail;
__LL21: ;
            PyObject *arg_value = obj_value;
            char retval = CPyDef_base_____setitem___3_ChecksumAddressDict_obj_____call__(arg___mypyc_self__, arg_self, arg_key, arg_value);
            if (retval == 2) {
                return NULL;
            }
            PyObject *retbox = Py_None;
            CPy_INCREF(retbox);
            return retbox;
fail: ;
            CPy_AddTraceback("checksum_dict/base.py", "__setitem__", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
            return NULL;
        }
        
PyObject *CPyDef_base____getitem_nochecksum_ChecksumAddressDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner) {
    PyObject *cpy_r_r0;
    char cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    cpy_r_r0 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r1 = cpy_r_instance == cpy_r_r0;
    if (!cpy_r_r1) goto CPyL2;
    CPy_INCREF(cpy_r___mypyc_self__);
    return cpy_r___mypyc_self__;
CPyL2: ;
    cpy_r_r2 = PyMethod_New(cpy_r___mypyc_self__, cpy_r_instance);
    if (cpy_r_r2 == NULL) goto CPyL4;
    return cpy_r_r2;
CPyL4: ;
    cpy_r_r3 = NULL;
    return cpy_r_r3;
}
        
        PyObject *CPyPy_base____getitem_nochecksum_ChecksumAddressDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
            PyObject *obj___mypyc_self__ = self;
            static const char * const kwlist[] = {"instance", "owner", 0};
            static CPyArg_Parser parser = {"OO:__get__", kwlist, 0};
            PyObject *obj_instance;
            PyObject *obj_owner;
            if (!CPyArg_ParseStackAndKeywordsSimple(args, nargs, kwnames, &parser, &obj_instance, &obj_owner)) {
                return NULL;
            }
            PyObject *arg___mypyc_self__ = obj___mypyc_self__;
            PyObject *arg_instance = obj_instance;
            PyObject *arg_owner = obj_owner;
            PyObject *retval = CPyDef_base____getitem_nochecksum_ChecksumAddressDict_obj_____get__(arg___mypyc_self__, arg_instance, arg_owner);
            return retval;
fail: ;
            CPy_AddTraceback("checksum_dict/base.py", "__get__", -1, CPyStatic_base___globals);
            return NULL;
        }
        
PyObject *CPyDef_base____getitem_nochecksum_ChecksumAddressDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self, PyObject *cpy_r_key) {
    PyObject *cpy_r_r0;
    PyObject *cpy_r_r1;
    PyObject **cpy_r_r3;
    PyObject *cpy_r_r4;
    PyObject *cpy_r_r5;
    cpy_r_r0 = (PyObject *)&PyDict_Type;
    cpy_r_r1 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__getitem__' */
    PyObject *cpy_r_r2[3] = {cpy_r_r0, cpy_r_self, cpy_r_key};
    cpy_r_r3 = (PyObject **)&cpy_r_r2;
    cpy_r_r4 = PyObject_VectorcallMethod(cpy_r_r1, cpy_r_r3, 9223372036854775811ULL, 0);
    if (unlikely(cpy_r_r4 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "_getitem_nochecksum", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL2;
    }
    return cpy_r_r4;
CPyL2: ;
    cpy_r_r5 = NULL;
    return cpy_r_r5;
}
        
        PyObject *CPyPy_base____getitem_nochecksum_ChecksumAddressDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
            PyObject *obj___mypyc_self__ = self;
            static const char * const kwlist[] = {"self", "key", 0};
            static CPyArg_Parser parser = {"OO:__call__", kwlist, 0};
            PyObject *obj_self;
            PyObject *obj_key;
            if (!CPyArg_ParseStackAndKeywordsSimple(args, PyVectorcall_NARGS(nargs), kwnames, &parser, &obj_self, &obj_key)) {
                return NULL;
            }
            PyObject *arg___mypyc_self__ = obj___mypyc_self__;
            PyObject *arg_self;
            if (likely(PyDict_Check(obj_self)))
                arg_self = obj_self;
            else {
                CPy_TypeError("dict", obj_self); 
                goto fail;
            }
            PyObject *arg_key;
            if (likely(PyUnicode_Check(obj_key)))
                arg_key = obj_key;
            else {
                CPy_TypeError("str", obj_key); 
                goto fail;
            }
            PyObject *retval = CPyDef_base____getitem_nochecksum_ChecksumAddressDict_obj_____call__(arg___mypyc_self__, arg_self, arg_key);
            return retval;
fail: ;
            CPy_AddTraceback("checksum_dict/base.py", "_getitem_nochecksum", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
            return NULL;
        }
        
PyObject *CPyDef_base____setitem_nochecksum_ChecksumAddressDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner) {
    PyObject *cpy_r_r0;
    char cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    cpy_r_r0 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r1 = cpy_r_instance == cpy_r_r0;
    if (!cpy_r_r1) goto CPyL2;
    CPy_INCREF(cpy_r___mypyc_self__);
    return cpy_r___mypyc_self__;
CPyL2: ;
    cpy_r_r2 = PyMethod_New(cpy_r___mypyc_self__, cpy_r_instance);
    if (cpy_r_r2 == NULL) goto CPyL4;
    return cpy_r_r2;
CPyL4: ;
    cpy_r_r3 = NULL;
    return cpy_r_r3;
}
        
        PyObject *CPyPy_base____setitem_nochecksum_ChecksumAddressDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
            PyObject *obj___mypyc_self__ = self;
            static const char * const kwlist[] = {"instance", "owner", 0};
            static CPyArg_Parser parser = {"OO:__get__", kwlist, 0};
            PyObject *obj_instance;
            PyObject *obj_owner;
            if (!CPyArg_ParseStackAndKeywordsSimple(args, nargs, kwnames, &parser, &obj_instance, &obj_owner)) {
                return NULL;
            }
            PyObject *arg___mypyc_self__ = obj___mypyc_self__;
            PyObject *arg_instance = obj_instance;
            PyObject *arg_owner = obj_owner;
            PyObject *retval = CPyDef_base____setitem_nochecksum_ChecksumAddressDict_obj_____get__(arg___mypyc_self__, arg_instance, arg_owner);
            return retval;
fail: ;
            CPy_AddTraceback("checksum_dict/base.py", "__get__", -1, CPyStatic_base___globals);
            return NULL;
        }
        
char CPyDef_base____setitem_nochecksum_ChecksumAddressDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self, PyObject *cpy_r_key, PyObject *cpy_r_value) {
    PyObject *cpy_r_r0;
    int32_t cpy_r_r1;
    char cpy_r_r2;
    int64_t cpy_r_r3;
    char cpy_r_r4;
    CPyTagged cpy_r_r5;
    char cpy_r_r6;
    PyObject *cpy_r_r7;
    PyObject *cpy_r_r8;
    PyObject *cpy_r_r9;
    PyObject *cpy_r_r10;
    PyObject *cpy_r_r11;
    PyObject *cpy_r_r12;
    PyObject **cpy_r_r14;
    PyObject *cpy_r_r15;
    PyObject *cpy_r_r16;
    PyObject *cpy_r_r17;
    PyObject **cpy_r_r19;
    PyObject *cpy_r_r20;
    char cpy_r_r21;
    cpy_r_r0 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '0x' */
    cpy_r_r1 = CPyStr_Startswith(cpy_r_key, cpy_r_r0);
    cpy_r_r2 = cpy_r_r1;
    if (!cpy_r_r2) goto CPyL3;
    cpy_r_r3 = CPyStr_Size_size_t(cpy_r_key);
    cpy_r_r4 = cpy_r_r3 >= 0;
    if (unlikely(!cpy_r_r4)) {
        CPy_AddTraceback("checksum_dict/base.py", "_setitem_nochecksum", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL10;
    }
    cpy_r_r5 = cpy_r_r3 << 1;
    cpy_r_r6 = cpy_r_r5 != 84;
    if (!cpy_r_r6) goto CPyL8;
CPyL3: ;
    cpy_r_r7 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* "'" */
    cpy_r_r8 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* "' is not a valid ETH address" */
    cpy_r_r9 = CPyStr_Build(3, cpy_r_r7, cpy_r_key, cpy_r_r8);
    if (unlikely(cpy_r_r9 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "_setitem_nochecksum", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL10;
    }
    cpy_r_r10 = CPyModule_builtins;
    cpy_r_r11 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'ValueError' */
    cpy_r_r12 = CPyObject_GetAttr(cpy_r_r10, cpy_r_r11);
    if (unlikely(cpy_r_r12 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "_setitem_nochecksum", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL11;
    }
    PyObject *cpy_r_r13[1] = {cpy_r_r9};
    cpy_r_r14 = (PyObject **)&cpy_r_r13;
    cpy_r_r15 = PyObject_Vectorcall(cpy_r_r12, cpy_r_r14, 1, 0);
    CPy_DECREF(cpy_r_r12);
    if (unlikely(cpy_r_r15 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "_setitem_nochecksum", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL11;
    }
    CPy_DECREF(cpy_r_r9);
    CPy_Raise(cpy_r_r15);
    CPy_DECREF(cpy_r_r15);
    if (unlikely(!0)) {
        CPy_AddTraceback("checksum_dict/base.py", "_setitem_nochecksum", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL10;
    }
    CPy_Unreachable();
CPyL8: ;
    cpy_r_r16 = (PyObject *)&PyDict_Type;
    cpy_r_r17 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__setitem__' */
    PyObject *cpy_r_r18[4] = {cpy_r_r16, cpy_r_self, cpy_r_key, cpy_r_value};
    cpy_r_r19 = (PyObject **)&cpy_r_r18;
    cpy_r_r20 = PyObject_VectorcallMethod(cpy_r_r17, cpy_r_r19, 9223372036854775812ULL, 0);
    if (unlikely(cpy_r_r20 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "_setitem_nochecksum", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL10;
    } else
        goto CPyL12;
CPyL9: ;
    return 1;
CPyL10: ;
    cpy_r_r21 = 2;
    return cpy_r_r21;
CPyL11: ;
    CPy_DecRef(cpy_r_r9);
    goto CPyL10;
CPyL12: ;
    CPy_DECREF(cpy_r_r20);
    goto CPyL9;
}
        
        PyObject *CPyPy_base____setitem_nochecksum_ChecksumAddressDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
            PyObject *obj___mypyc_self__ = self;
            static const char * const kwlist[] = {"self", "key", "value", 0};
            static CPyArg_Parser parser = {"OOO:__call__", kwlist, 0};
            PyObject *obj_self;
            PyObject *obj_key;
            PyObject *obj_value;
            if (!CPyArg_ParseStackAndKeywordsSimple(args, PyVectorcall_NARGS(nargs), kwnames, &parser, &obj_self, &obj_key, &obj_value)) {
                return NULL;
            }
            PyObject *arg___mypyc_self__ = obj___mypyc_self__;
            PyObject *arg_self;
            if (likely(PyDict_Check(obj_self)))
                arg_self = obj_self;
            else {
                CPy_TypeError("dict", obj_self); 
                goto fail;
            }
            PyObject *arg_key;
            if (likely(PyUnicode_Check(obj_key)))
                arg_key = obj_key;
            else {
                CPy_TypeError("str", obj_key); 
                goto fail;
            }
            PyObject *arg_value = obj_value;
            char retval = CPyDef_base____setitem_nochecksum_ChecksumAddressDict_obj_____call__(arg___mypyc_self__, arg_self, arg_key, arg_value);
            if (retval == 2) {
                return NULL;
            }
            PyObject *retbox = Py_None;
            CPy_INCREF(retbox);
            return retbox;
fail: ;
            CPy_AddTraceback("checksum_dict/base.py", "_setitem_nochecksum", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
            return NULL;
        }
        
char CPyDef_base_____top_level__(void) {
    PyObject *cpy_r_r0;
    PyObject *cpy_r_r1;
    char cpy_r_r2;
    PyObject *cpy_r_r3;
    PyObject *cpy_r_r4;
    PyObject *cpy_r_r5;
    PyObject *cpy_r_r6;
    PyObject *cpy_r_r7;
    PyObject *cpy_r_r8;
    PyObject *cpy_r_r9;
    PyObject *cpy_r_r10;
    PyObject *cpy_r_r11;
    PyObject *cpy_r_r12;
    PyObject *cpy_r_r13;
    PyObject *cpy_r_r14;
    PyObject *cpy_r_r15;
    PyObject *cpy_r_r16;
    PyObject *cpy_r_r17;
    PyObject *cpy_r_r18;
    PyObject *cpy_r_r19;
    PyObject *cpy_r_r20;
    PyObject *cpy_r_r21;
    PyObject *cpy_r_r22;
    PyObject *cpy_r_r23;
    PyObject *cpy_r_r24;
    PyObject *cpy_r_r25;
    PyObject *cpy_r_r26;
    PyObject *cpy_r_r27;
    PyObject *cpy_r_r28;
    PyObject *cpy_r_r29;
    PyObject *cpy_r_r30;
    char cpy_r_r31;
    void *cpy_r_r32;
    void *cpy_r_r33;
    PyObject **cpy_r_r34;
    PyObject *cpy_r_r35;
    PyObject *cpy_r_r36;
    PyObject *cpy_r_r37;
    PyObject *cpy_r_r38;
    PyObject *cpy_r_r39;
    PyObject *cpy_r_r40;
    PyObject *cpy_r_r41;
    PyObject *cpy_r_r42;
    PyObject *cpy_r_r43;
    PyObject *cpy_r_r44;
    PyObject *cpy_r_r45;
    PyObject *cpy_r_r46;
    PyObject *cpy_r_r47;
    PyObject *cpy_r_r48;
    PyObject *cpy_r_r49;
    PyObject *cpy_r_r50;
    PyObject **cpy_r_r52;
    PyObject *cpy_r_r53;
    PyObject *cpy_r_r54;
    PyObject *cpy_r_r55;
    int32_t cpy_r_r56;
    char cpy_r_r57;
    PyObject *cpy_r_r58;
    PyObject *cpy_r_r59;
    PyObject *cpy_r_r60;
    PyObject *cpy_r_r61;
    PyObject *cpy_r_r62;
    PyObject *cpy_r_r63;
    PyObject *cpy_r_r64;
    PyObject *cpy_r_r65;
    PyObject *cpy_r_r66;
    PyObject *cpy_r_r67;
    tuple_T2OO cpy_r_r68;
    PyObject *cpy_r_r69;
    PyObject *cpy_r_r70;
    PyObject *cpy_r_r71;
    PyObject *cpy_r_r72;
    PyObject *cpy_r_r73;
    PyObject *cpy_r_r74;
    PyObject *cpy_r_r75;
    PyObject *cpy_r_r76;
    PyObject *cpy_r_r77;
    PyObject *cpy_r_r78;
    PyObject *cpy_r_r79;
    PyObject *cpy_r_r80;
    tuple_T2OO cpy_r_r81;
    PyObject *cpy_r_r82;
    PyObject *cpy_r_r83;
    PyObject *cpy_r_r84;
    tuple_T2OO cpy_r_r85;
    PyObject *cpy_r_r86;
    PyObject *cpy_r_r87;
    PyObject *cpy_r_r88;
    PyObject *cpy_r_r89;
    int32_t cpy_r_r90;
    char cpy_r_r91;
    PyObject *cpy_r_r92;
    PyObject *cpy_r_r93;
    PyObject *cpy_r_r94;
    PyObject *cpy_r_r95;
    PyObject *cpy_r_r96;
    PyObject *cpy_r_r97;
    PyObject *cpy_r_r98;
    char cpy_r_r99;
    PyObject *cpy_r_r100;
    PyObject *cpy_r_r101;
    PyObject *cpy_r_r102;
    PyObject **cpy_r_r104;
    PyObject *cpy_r_r105;
    PyObject *cpy_r_r106;
    PyObject *cpy_r_r107;
    PyObject *cpy_r_r108;
    PyObject *cpy_r_r109;
    PyObject *cpy_r_r110;
    PyObject *cpy_r_r111;
    int32_t cpy_r_r112;
    char cpy_r_r113;
    PyObject *cpy_r_r114;
    PyObject *cpy_r_r115;
    int32_t cpy_r_r116;
    char cpy_r_r117;
    PyObject *cpy_r_r118;
    PyObject *cpy_r_r119;
    int32_t cpy_r_r120;
    char cpy_r_r121;
    PyObject *cpy_r_r122;
    PyObject *cpy_r_r123;
    int32_t cpy_r_r124;
    char cpy_r_r125;
    PyObject *cpy_r_r126;
    PyObject *cpy_r_r127;
    int32_t cpy_r_r128;
    char cpy_r_r129;
    PyObject *cpy_r_r130;
    PyObject *cpy_r_r131;
    int32_t cpy_r_r132;
    char cpy_r_r133;
    PyObject *cpy_r_r134;
    PyObject *cpy_r_r135;
    int32_t cpy_r_r136;
    char cpy_r_r137;
    PyObject *cpy_r_r138;
    PyObject *cpy_r_r139;
    int32_t cpy_r_r140;
    char cpy_r_r141;
    PyObject *cpy_r_r142;
    PyObject *cpy_r_r143;
    int32_t cpy_r_r144;
    char cpy_r_r145;
    PyObject **cpy_r_r147;
    PyObject *cpy_r_r148;
    PyObject *cpy_r_r149;
    PyObject *cpy_r_r150;
    PyObject *cpy_r_r151;
    PyObject *cpy_r_r152;
    PyObject **cpy_r_r154;
    PyObject *cpy_r_r155;
    PyObject *cpy_r_r156;
    PyObject **cpy_r_r158;
    PyObject *cpy_r_r159;
    PyObject *cpy_r_r160;
    PyObject *cpy_r_r161;
    int32_t cpy_r_r162;
    char cpy_r_r163;
    PyObject *cpy_r_r164;
    char cpy_r_r165;
    cpy_r_r0 = CPyModule_builtins;
    cpy_r_r1 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r2 = cpy_r_r0 != cpy_r_r1;
    if (cpy_r_r2) goto CPyL3;
    cpy_r_r3 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'builtins' */
    cpy_r_r4 = PyImport_Import(cpy_r_r3);
    if (unlikely(cpy_r_r4 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    CPyModule_builtins = cpy_r_r4;
    CPy_INCREF(CPyModule_builtins);
    CPy_DECREF(cpy_r_r4);
CPyL3: ;
    cpy_r_r5 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('Iterable',) */
    cpy_r_r6 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'collections.abc' */
    cpy_r_r7 = CPyStatic_base___globals;
    cpy_r_r8 = CPyImport_ImportFromMany(cpy_r_r6, cpy_r_r5, cpy_r_r5, cpy_r_r7);
    if (unlikely(cpy_r_r8 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    CPyModule_collections___abc = cpy_r_r8;
    CPy_INCREF(CPyModule_collections___abc);
    CPy_DECREF(cpy_r_r8);
    cpy_r_r9 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('Optional', 'TypeVar', 'Union', 'overload') */
    cpy_r_r10 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typing' */
    cpy_r_r11 = CPyStatic_base___globals;
    cpy_r_r12 = CPyImport_ImportFromMany(cpy_r_r10, cpy_r_r9, cpy_r_r9, cpy_r_r11);
    if (unlikely(cpy_r_r12 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    CPyModule_typing = cpy_r_r12;
    CPy_INCREF(CPyModule_typing);
    CPy_DECREF(cpy_r_r12);
    cpy_r_r13 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('ChecksumAddress',) */
    cpy_r_r14 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'eth_typing' */
    cpy_r_r15 = CPyStatic_base___globals;
    cpy_r_r16 = CPyImport_ImportFromMany(cpy_r_r14, cpy_r_r13, cpy_r_r13, cpy_r_r15);
    if (unlikely(cpy_r_r16 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    CPyModule_eth_typing = cpy_r_r16;
    CPy_INCREF(CPyModule_eth_typing);
    CPy_DECREF(cpy_r_r16);
    cpy_r_r17 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('mypyc_attr',) */
    cpy_r_r18 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'mypy_extensions' */
    cpy_r_r19 = CPyStatic_base___globals;
    cpy_r_r20 = CPyImport_ImportFromMany(cpy_r_r18, cpy_r_r17, cpy_r_r17, cpy_r_r19);
    if (unlikely(cpy_r_r20 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    CPyModule_mypy_extensions = cpy_r_r20;
    CPy_INCREF(CPyModule_mypy_extensions);
    CPy_DECREF(cpy_r_r20);
    cpy_r_r21 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('exceptions',) */
    cpy_r_r22 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'checksum_dict' */
    cpy_r_r23 = CPyStatic_base___globals;
    cpy_r_r24 = CPyImport_ImportFromMany(cpy_r_r22, cpy_r_r21, cpy_r_r21, cpy_r_r23);
    if (unlikely(cpy_r_r24 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    CPyModule_checksum_dict = cpy_r_r24;
    CPy_INCREF(CPyModule_checksum_dict);
    CPy_DECREF(cpy_r_r24);
    cpy_r_r25 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('AnyAddressOrContract',) */
    cpy_r_r26 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'checksum_dict._typing' */
    cpy_r_r27 = CPyStatic_base___globals;
    cpy_r_r28 = CPyImport_ImportFromMany(cpy_r_r26, cpy_r_r25, cpy_r_r25, cpy_r_r27);
    if (unlikely(cpy_r_r28 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    CPyModule_checksum_dict____typing = cpy_r_r28;
    CPy_INCREF(CPyModule_checksum_dict____typing);
    CPy_DECREF(cpy_r_r28);
    cpy_r_r29 = CPyModule_checksum_dict____utils;
    cpy_r_r30 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r31 = cpy_r_r29 != cpy_r_r30;
    if (cpy_r_r31) goto CPyL14;
    cpy_r_r32 = CPyInitOnly_checksum_dict____utils;
    cpy_r_r33 = CPyExec_checksum_dict____utils;
    cpy_r_r34 = (PyObject **)&CPyModule_checksum_dict____utils__internal;
    cpy_r_r35 = PyImport_GetModuleDict();
    cpy_r_r36 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'checksum_dict__mypyc' */
    cpy_r_r37 = CPyDict_GetItem(cpy_r_r35, cpy_r_r36);
    if (unlikely(cpy_r_r37 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    cpy_r_r38 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__file__' */
    cpy_r_r39 = CPyObject_GetAttr(cpy_r_r37, cpy_r_r38);
    CPy_DECREF(cpy_r_r37);
    if (unlikely(cpy_r_r39 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    cpy_r_r40 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '.cpython-313-x86_64-linux-gnu.so' */
    cpy_r_r41 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'checksum_dict._utils' */
    cpy_r_r42 = CPyImport_ImportNative(cpy_r_r41, cpy_r_r32, cpy_r_r33, cpy_r_r34, cpy_r_r39, cpy_r_r40, 0);
    CPy_DECREF(cpy_r_r39);
    if (unlikely(cpy_r_r42 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    CPyModule_checksum_dict____utils = cpy_r_r42;
    CPy_INCREF(CPyModule_checksum_dict____utils);
    CPy_DECREF(cpy_r_r42);
CPyL14: ;
    cpy_r_r43 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('attempt_checksum',) */
    cpy_r_r44 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'checksum_dict._utils' */
    cpy_r_r45 = CPyStatic_base___globals;
    cpy_r_r46 = CPyImport_GetNativeAttrs(cpy_r_r44, cpy_r_r43, cpy_r_r43, cpy_r_r45);
    if (unlikely(cpy_r_r46 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    } else
        goto CPyL62;
CPyL15: ;
    cpy_r_r47 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'T' */
    cpy_r_r48 = CPyStatic_base___globals;
    cpy_r_r49 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'TypeVar' */
    cpy_r_r50 = CPyDict_GetItem(cpy_r_r48, cpy_r_r49);
    if (unlikely(cpy_r_r50 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    PyObject *cpy_r_r51[1] = {cpy_r_r47};
    cpy_r_r52 = (PyObject **)&cpy_r_r51;
    cpy_r_r53 = PyObject_Vectorcall(cpy_r_r50, cpy_r_r52, 1, 0);
    CPy_DECREF(cpy_r_r50);
    if (unlikely(cpy_r_r53 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    cpy_r_r54 = CPyStatic_base___globals;
    cpy_r_r55 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'T' */
    cpy_r_r56 = CPyDict_SetItem(cpy_r_r54, cpy_r_r55, cpy_r_r53);
    CPy_DECREF(cpy_r_r53);
    cpy_r_r57 = cpy_r_r56 >= 0;
    if (unlikely(!cpy_r_r57)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    cpy_r_r58 = CPyStatic_base___globals;
    cpy_r_r59 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'Union' */
    cpy_r_r60 = CPyDict_GetItem(cpy_r_r58, cpy_r_r59);
    if (unlikely(cpy_r_r60 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    cpy_r_r61 = (PyObject *)&PyDict_Type;
    cpy_r_r62 = CPyStatic_base___globals;
    cpy_r_r63 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'AnyAddressOrContract' */
    cpy_r_r64 = CPyDict_GetItem(cpy_r_r62, cpy_r_r63);
    if (unlikely(cpy_r_r64 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL63;
    }
    cpy_r_r65 = CPyStatic_base___globals;
    cpy_r_r66 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'T' */
    cpy_r_r67 = CPyDict_GetItem(cpy_r_r65, cpy_r_r66);
    if (unlikely(cpy_r_r67 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL64;
    }
    cpy_r_r68.f0 = cpy_r_r64;
    cpy_r_r68.f1 = cpy_r_r67;
    cpy_r_r69 = PyTuple_New(2);
    if (unlikely(cpy_r_r69 == NULL))
        CPyError_OutOfMemory();
    PyObject *__tmp22 = cpy_r_r68.f0;
    PyTuple_SET_ITEM(cpy_r_r69, 0, __tmp22);
    PyObject *__tmp23 = cpy_r_r68.f1;
    PyTuple_SET_ITEM(cpy_r_r69, 1, __tmp23);
    cpy_r_r70 = PyObject_GetItem(cpy_r_r61, cpy_r_r69);
    CPy_DECREF(cpy_r_r69);
    if (unlikely(cpy_r_r70 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL63;
    }
    cpy_r_r71 = CPyStatic_base___globals;
    cpy_r_r72 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'Iterable' */
    cpy_r_r73 = CPyDict_GetItem(cpy_r_r71, cpy_r_r72);
    if (unlikely(cpy_r_r73 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL65;
    }
    cpy_r_r74 = (PyObject *)&PyTuple_Type;
    cpy_r_r75 = CPyStatic_base___globals;
    cpy_r_r76 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'AnyAddressOrContract' */
    cpy_r_r77 = CPyDict_GetItem(cpy_r_r75, cpy_r_r76);
    if (unlikely(cpy_r_r77 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL66;
    }
    cpy_r_r78 = CPyStatic_base___globals;
    cpy_r_r79 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'T' */
    cpy_r_r80 = CPyDict_GetItem(cpy_r_r78, cpy_r_r79);
    if (unlikely(cpy_r_r80 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL67;
    }
    cpy_r_r81.f0 = cpy_r_r77;
    cpy_r_r81.f1 = cpy_r_r80;
    cpy_r_r82 = PyTuple_New(2);
    if (unlikely(cpy_r_r82 == NULL))
        CPyError_OutOfMemory();
    PyObject *__tmp24 = cpy_r_r81.f0;
    PyTuple_SET_ITEM(cpy_r_r82, 0, __tmp24);
    PyObject *__tmp25 = cpy_r_r81.f1;
    PyTuple_SET_ITEM(cpy_r_r82, 1, __tmp25);
    cpy_r_r83 = PyObject_GetItem(cpy_r_r74, cpy_r_r82);
    CPy_DECREF(cpy_r_r82);
    if (unlikely(cpy_r_r83 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL66;
    }
    cpy_r_r84 = PyObject_GetItem(cpy_r_r73, cpy_r_r83);
    CPy_DECREF(cpy_r_r73);
    CPy_DECREF(cpy_r_r83);
    if (unlikely(cpy_r_r84 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL65;
    }
    cpy_r_r85.f0 = cpy_r_r70;
    cpy_r_r85.f1 = cpy_r_r84;
    cpy_r_r86 = PyTuple_New(2);
    if (unlikely(cpy_r_r86 == NULL))
        CPyError_OutOfMemory();
    PyObject *__tmp26 = cpy_r_r85.f0;
    PyTuple_SET_ITEM(cpy_r_r86, 0, __tmp26);
    PyObject *__tmp27 = cpy_r_r85.f1;
    PyTuple_SET_ITEM(cpy_r_r86, 1, __tmp27);
    cpy_r_r87 = PyObject_GetItem(cpy_r_r60, cpy_r_r86);
    CPy_DECREF(cpy_r_r60);
    CPy_DECREF(cpy_r_r86);
    if (unlikely(cpy_r_r87 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    cpy_r_r88 = CPyStatic_base___globals;
    cpy_r_r89 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '_SeedT' */
    cpy_r_r90 = CPyDict_SetItem(cpy_r_r88, cpy_r_r89, cpy_r_r87);
    CPy_DECREF(cpy_r_r87);
    cpy_r_r91 = cpy_r_r90 >= 0;
    if (unlikely(!cpy_r_r91)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    cpy_r_r92 = CPyModule_builtins;
    cpy_r_r93 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'dict' */
    cpy_r_r94 = CPyObject_GetAttr(cpy_r_r92, cpy_r_r93);
    if (unlikely(cpy_r_r94 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    cpy_r_r95 = PyTuple_Pack(1, cpy_r_r94);
    CPy_DECREF(cpy_r_r94);
    if (unlikely(cpy_r_r95 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    cpy_r_r96 = (PyObject *)&PyType_Type;
    cpy_r_r97 = CPy_CalculateMetaclass(cpy_r_r96, cpy_r_r95);
    if (unlikely(cpy_r_r97 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL68;
    }
    cpy_r_r98 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__prepare__' */
    cpy_r_r99 = PyObject_HasAttr(cpy_r_r97, cpy_r_r98);
    if (!cpy_r_r99) goto CPyL37;
    cpy_r_r100 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'ChecksumAddressDict' */
    cpy_r_r101 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__prepare__' */
    cpy_r_r102 = CPyObject_GetAttr(cpy_r_r97, cpy_r_r101);
    if (unlikely(cpy_r_r102 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL68;
    }
    PyObject *cpy_r_r103[2] = {cpy_r_r100, cpy_r_r95};
    cpy_r_r104 = (PyObject **)&cpy_r_r103;
    cpy_r_r105 = PyObject_Vectorcall(cpy_r_r102, cpy_r_r104, 2, 0);
    CPy_DECREF(cpy_r_r102);
    if (unlikely(cpy_r_r105 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL68;
    }
    if (likely(PyDict_Check(cpy_r_r105)))
        cpy_r_r106 = cpy_r_r105;
    else {
        CPy_TypeErrorTraceback("checksum_dict/base.py", "<module>", 19, CPyStatic_base___globals, "dict", cpy_r_r105);
        goto CPyL68;
    }
    cpy_r_r107 = cpy_r_r106;
    goto CPyL39;
CPyL37: ;
    cpy_r_r108 = PyDict_New();
    if (unlikely(cpy_r_r108 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL68;
    }
    cpy_r_r107 = cpy_r_r108;
CPyL39: ;
    cpy_r_r109 = PyDict_New();
    if (unlikely(cpy_r_r109 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL69;
    }
    cpy_r_r110 = CPyDef_base_____init___3_ChecksumAddressDict_obj();
    if (unlikely(cpy_r_r110 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL70;
    }
    cpy_r_r111 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__init__' */
    cpy_r_r112 = CPyDict_SetItem(cpy_r_r107, cpy_r_r111, cpy_r_r110);
    CPy_DECREF_NO_IMM(cpy_r_r110);
    cpy_r_r113 = cpy_r_r112 >= 0;
    if (unlikely(!cpy_r_r113)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL70;
    }
    cpy_r_r114 = CPyDef_base_____repr___3_ChecksumAddressDict_obj();
    if (unlikely(cpy_r_r114 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL70;
    }
    cpy_r_r115 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__repr__' */
    cpy_r_r116 = CPyDict_SetItem(cpy_r_r107, cpy_r_r115, cpy_r_r114);
    CPy_DECREF_NO_IMM(cpy_r_r114);
    cpy_r_r117 = cpy_r_r116 >= 0;
    if (unlikely(!cpy_r_r117)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL70;
    }
    cpy_r_r118 = CPyDef_base_____getitem___3_ChecksumAddressDict_obj();
    if (unlikely(cpy_r_r118 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL70;
    }
    cpy_r_r119 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__getitem__' */
    cpy_r_r120 = CPyDict_SetItem(cpy_r_r107, cpy_r_r119, cpy_r_r118);
    CPy_DECREF_NO_IMM(cpy_r_r118);
    cpy_r_r121 = cpy_r_r120 >= 0;
    if (unlikely(!cpy_r_r121)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL70;
    }
    cpy_r_r122 = CPyDef_base_____setitem___3_ChecksumAddressDict_obj();
    if (unlikely(cpy_r_r122 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL70;
    }
    cpy_r_r123 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__setitem__' */
    cpy_r_r124 = CPyDict_SetItem(cpy_r_r107, cpy_r_r123, cpy_r_r122);
    CPy_DECREF_NO_IMM(cpy_r_r122);
    cpy_r_r125 = cpy_r_r124 >= 0;
    if (unlikely(!cpy_r_r125)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL70;
    }
    cpy_r_r126 = CPyDef_base____getitem_nochecksum_ChecksumAddressDict_obj();
    if (unlikely(cpy_r_r126 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL70;
    }
    cpy_r_r127 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '_getitem_nochecksum' */
    cpy_r_r128 = CPyDict_SetItem(cpy_r_r107, cpy_r_r127, cpy_r_r126);
    CPy_DECREF_NO_IMM(cpy_r_r126);
    cpy_r_r129 = cpy_r_r128 >= 0;
    if (unlikely(!cpy_r_r129)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL70;
    }
    cpy_r_r130 = CPyDef_base____setitem_nochecksum_ChecksumAddressDict_obj();
    if (unlikely(cpy_r_r130 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL70;
    }
    cpy_r_r131 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '_setitem_nochecksum' */
    cpy_r_r132 = CPyDict_SetItem(cpy_r_r107, cpy_r_r131, cpy_r_r130);
    CPy_DECREF_NO_IMM(cpy_r_r130);
    cpy_r_r133 = cpy_r_r132 >= 0;
    if (unlikely(!cpy_r_r133)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL70;
    }
    cpy_r_r134 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'ChecksumAddressDict' */
    cpy_r_r135 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__annotations__' */
    cpy_r_r136 = CPyDict_SetItem(cpy_r_r107, cpy_r_r135, cpy_r_r109);
    CPy_DECREF(cpy_r_r109);
    cpy_r_r137 = cpy_r_r136 >= 0;
    if (unlikely(!cpy_r_r137)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL69;
    }
    cpy_r_r138 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'mypyc filler docstring' */
    cpy_r_r139 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__doc__' */
    cpy_r_r140 = CPyDict_SetItem(cpy_r_r107, cpy_r_r139, cpy_r_r138);
    cpy_r_r141 = cpy_r_r140 >= 0;
    if (unlikely(!cpy_r_r141)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL69;
    }
    cpy_r_r142 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'checksum_dict.base' */
    cpy_r_r143 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__module__' */
    cpy_r_r144 = CPyDict_SetItem(cpy_r_r107, cpy_r_r143, cpy_r_r142);
    cpy_r_r145 = cpy_r_r144 >= 0;
    if (unlikely(!cpy_r_r145)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL69;
    }
    PyObject *cpy_r_r146[3] = {cpy_r_r134, cpy_r_r95, cpy_r_r107};
    cpy_r_r147 = (PyObject **)&cpy_r_r146;
    cpy_r_r148 = PyObject_Vectorcall(cpy_r_r97, cpy_r_r147, 3, 0);
    if (unlikely(cpy_r_r148 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL69;
    }
    CPy_DECREF(cpy_r_r107);
    CPy_DECREF(cpy_r_r95);
    cpy_r_r149 = CPyStatic_base___globals;
    cpy_r_r150 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'mypyc_attr' */
    cpy_r_r151 = CPyDict_GetItem(cpy_r_r149, cpy_r_r150);
    if (unlikely(cpy_r_r151 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL71;
    }
    cpy_r_r152 = 0 ? Py_True : Py_False;
    PyObject *cpy_r_r153[1] = {cpy_r_r152};
    cpy_r_r154 = (PyObject **)&cpy_r_r153;
    cpy_r_r155 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('native_class',) */
    cpy_r_r156 = PyObject_Vectorcall(cpy_r_r151, cpy_r_r154, 0, cpy_r_r155);
    CPy_DECREF(cpy_r_r151);
    if (unlikely(cpy_r_r156 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL71;
    }
    PyObject *cpy_r_r157[1] = {cpy_r_r148};
    cpy_r_r158 = (PyObject **)&cpy_r_r157;
    cpy_r_r159 = PyObject_Vectorcall(cpy_r_r156, cpy_r_r158, 1, 0);
    CPy_DECREF(cpy_r_r156);
    if (unlikely(cpy_r_r159 == NULL)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL71;
    }
    CPy_DECREF(cpy_r_r148);
    CPyType_base___ChecksumAddressDict = (PyTypeObject *)cpy_r_r159;
    CPy_INCREF(CPyType_base___ChecksumAddressDict);
    cpy_r_r160 = CPyStatic_base___globals;
    cpy_r_r161 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'ChecksumAddressDict' */
    cpy_r_r162 = PyDict_SetItem(cpy_r_r160, cpy_r_r161, cpy_r_r159);
    CPy_DECREF(cpy_r_r159);
    cpy_r_r163 = cpy_r_r162 >= 0;
    if (unlikely(!cpy_r_r163)) {
        CPy_AddTraceback("checksum_dict/base.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_base___globals);
        goto CPyL61;
    }
    cpy_r_r164 = (PyObject *)CPyType_base___ChecksumAddressDict;
    return 1;
CPyL61: ;
    cpy_r_r165 = 2;
    return cpy_r_r165;
CPyL62: ;
    CPy_DECREF(cpy_r_r46);
    goto CPyL15;
CPyL63: ;
    CPy_DecRef(cpy_r_r60);
    goto CPyL61;
CPyL64: ;
    CPy_DecRef(cpy_r_r60);
    CPy_DecRef(cpy_r_r64);
    goto CPyL61;
CPyL65: ;
    CPy_DecRef(cpy_r_r60);
    CPy_DecRef(cpy_r_r70);
    goto CPyL61;
CPyL66: ;
    CPy_DecRef(cpy_r_r60);
    CPy_DecRef(cpy_r_r70);
    CPy_DecRef(cpy_r_r73);
    goto CPyL61;
CPyL67: ;
    CPy_DecRef(cpy_r_r60);
    CPy_DecRef(cpy_r_r70);
    CPy_DecRef(cpy_r_r73);
    CPy_DecRef(cpy_r_r77);
    goto CPyL61;
CPyL68: ;
    CPy_DecRef(cpy_r_r95);
    goto CPyL61;
CPyL69: ;
    CPy_DecRef(cpy_r_r95);
    CPy_DecRef(cpy_r_r107);
    goto CPyL61;
CPyL70: ;
    CPy_DecRef(cpy_r_r95);
    CPy_DecRef(cpy_r_r107);
    CPy_DecRef(cpy_r_r109);
    goto CPyL61;
CPyL71: ;
    CPy_DecRef(cpy_r_r148);
    goto CPyL61;
}
        
        static PyObject *CPyDunder___get__default_____init___3_DefaultChecksumDict_obj(PyObject *self, PyObject *instance, PyObject *owner) {
            instance = instance ? instance : Py_None;
            return CPyDef_default_____init___3_DefaultChecksumDict_obj_____get__(self, instance, owner);
        }
        static int
        default_____init___3_DefaultChecksumDict_obj_traverse(checksum_dict___default_____init___3_DefaultChecksumDict_objObject *self, visitproc visit, void *arg)
        {
            int rv = 0;
            return rv;
        }
        
        static int
        default_____init___3_DefaultChecksumDict_obj_clear(checksum_dict___default_____init___3_DefaultChecksumDict_objObject *self)
        {
            return 0;
        }
        
        static void
        default_____init___3_DefaultChecksumDict_obj_dealloc(checksum_dict___default_____init___3_DefaultChecksumDict_objObject *self)
        {
            PyObject_GC_UnTrack(self);
            if (default_____init___3_DefaultChecksumDict_obj_free_instance == NULL) {
                default_____init___3_DefaultChecksumDict_obj_free_instance = self;
                return;
            }
            CPy_TRASHCAN_BEGIN(self, default_____init___3_DefaultChecksumDict_obj_dealloc)
            default_____init___3_DefaultChecksumDict_obj_clear(self);
            Py_TYPE(self)->tp_free((PyObject *)self);
            CPy_TRASHCAN_END(self)
            done: ;
        }
        
        PyObject *CPyDef_default_____mypyc___3__init___3_DefaultChecksumDict_obj_setup(PyObject *cpy_r_type);
        PyObject *CPyDef_default_____init___3_DefaultChecksumDict_obj(void);
        
        static PyObject *
        default_____init___3_DefaultChecksumDict_obj_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
        {
            if (type != CPyType_default_____init___3_DefaultChecksumDict_obj) {
                PyErr_SetString(PyExc_TypeError, "interpreted classes cannot inherit from compiled");
                return NULL;
            }
            PyObject *self = CPyDef_default_____mypyc___3__init___3_DefaultChecksumDict_obj_setup((PyObject*)type);
            if (self == NULL)
                return NULL;
            return self;
        }
        
        static CPyVTableItem default_____init___3_DefaultChecksumDict_obj_vtable[2];
        static bool
        CPyDef_default_____init___3_DefaultChecksumDict_obj_trait_vtable_setup(void)
        {
            CPyVTableItem default_____init___3_DefaultChecksumDict_obj_vtable_scratch[] = {
                (CPyVTableItem)CPyDef_default_____init___3_DefaultChecksumDict_obj_____call__,
                (CPyVTableItem)CPyDef_default_____init___3_DefaultChecksumDict_obj_____get__,
            };
            memcpy(default_____init___3_DefaultChecksumDict_obj_vtable, default_____init___3_DefaultChecksumDict_obj_vtable_scratch, sizeof(default_____init___3_DefaultChecksumDict_obj_vtable));
            return 1;
        }
        
        static bool
        CPyDef_default_____init___3_DefaultChecksumDict_obj_coroutine_setup(PyObject *type)
        {
            return 1;
        }
        
        static PyMethodDef default_____init___3_DefaultChecksumDict_obj_methods[] = {
            {"__internal_mypyc_setup", (PyCFunction)CPyDef_default_____mypyc___3__init___3_DefaultChecksumDict_obj_setup, METH_O, NULL},
            {"__call__",
             (PyCFunction)CPyPy_default_____init___3_DefaultChecksumDict_obj_____call__,
             METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__call__($self, default, seed=None)\n--\n\n")},
            {"__get__",
             (PyCFunction)CPyPy_default_____init___3_DefaultChecksumDict_obj_____get__,
             METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__get__($instance, owner)\n--\n\n")},
            {"__setstate__", (PyCFunction)CPyPickle_SetState, METH_O, NULL},
            {"__getstate__", (PyCFunction)CPyPickle_GetState, METH_NOARGS, NULL},
            {NULL}  /* Sentinel */
        };
        
        static PyTypeObject CPyType_default_____init___3_DefaultChecksumDict_obj_template_ = {
            PyVarObject_HEAD_INIT(NULL, 0)
            .tp_name = "__init___DefaultChecksumDict_obj",
            .tp_new = default_____init___3_DefaultChecksumDict_obj_new,
            .tp_dealloc = (destructor)default_____init___3_DefaultChecksumDict_obj_dealloc,
            .tp_traverse = (traverseproc)default_____init___3_DefaultChecksumDict_obj_traverse,
            .tp_clear = (inquiry)default_____init___3_DefaultChecksumDict_obj_clear,
            .tp_methods = default_____init___3_DefaultChecksumDict_obj_methods,
            .tp_call = PyVectorcall_Call,
            .tp_descr_get = CPyDunder___get__default_____init___3_DefaultChecksumDict_obj,
            .tp_basicsize = sizeof(checksum_dict___default_____init___3_DefaultChecksumDict_objObject),
            .tp_vectorcall_offset = offsetof(checksum_dict___default_____init___3_DefaultChecksumDict_objObject, vectorcall),
            .tp_flags = Py_TPFLAGS_DEFAULT | Py_TPFLAGS_HEAPTYPE | Py_TPFLAGS_BASETYPE | Py_TPFLAGS_HAVE_GC | _Py_TPFLAGS_HAVE_VECTORCALL,
            .tp_doc = PyDoc_STR("__init___DefaultChecksumDict_obj()\n--\n\n"),
        };
        static PyTypeObject *CPyType_default_____init___3_DefaultChecksumDict_obj_template = &CPyType_default_____init___3_DefaultChecksumDict_obj_template_;
        
        PyObject *CPyDef_default_____mypyc___3__init___3_DefaultChecksumDict_obj_setup(PyObject *cpy_r_type)
        {
            PyTypeObject *type = (PyTypeObject*)cpy_r_type;
            checksum_dict___default_____init___3_DefaultChecksumDict_objObject *self;
            if (default_____init___3_DefaultChecksumDict_obj_free_instance != NULL) {
                self = default_____init___3_DefaultChecksumDict_obj_free_instance;
                default_____init___3_DefaultChecksumDict_obj_free_instance = NULL;
                Py_SET_REFCNT(self, 1);
                PyObject_GC_Track(self);
                return (PyObject *)self;
            }
            self = (checksum_dict___default_____init___3_DefaultChecksumDict_objObject *)type->tp_alloc(type, 0);
            if (self == NULL)
                return NULL;
            self->vtable = default_____init___3_DefaultChecksumDict_obj_vtable;
            self->vectorcall = CPyPy_default_____init___3_DefaultChecksumDict_obj_____call__;
            return (PyObject *)self;
        }
        
        PyObject *CPyDef_default_____init___3_DefaultChecksumDict_obj(void)
        {
            PyObject *self = CPyDef_default_____mypyc___3__init___3_DefaultChecksumDict_obj_setup((PyObject *)CPyType_default_____init___3_DefaultChecksumDict_obj);
            if (self == NULL)
                return NULL;
            return self;
        }
        
        
        static PyObject *CPyDunder___get__default_____missing___3_DefaultChecksumDict_obj(PyObject *self, PyObject *instance, PyObject *owner) {
            instance = instance ? instance : Py_None;
            return CPyDef_default_____missing___3_DefaultChecksumDict_obj_____get__(self, instance, owner);
        }
        static int
        default_____missing___3_DefaultChecksumDict_obj_traverse(checksum_dict___default_____missing___3_DefaultChecksumDict_objObject *self, visitproc visit, void *arg)
        {
            int rv = 0;
            return rv;
        }
        
        static int
        default_____missing___3_DefaultChecksumDict_obj_clear(checksum_dict___default_____missing___3_DefaultChecksumDict_objObject *self)
        {
            return 0;
        }
        
        static void
        default_____missing___3_DefaultChecksumDict_obj_dealloc(checksum_dict___default_____missing___3_DefaultChecksumDict_objObject *self)
        {
            PyObject_GC_UnTrack(self);
            if (default_____missing___3_DefaultChecksumDict_obj_free_instance == NULL) {
                default_____missing___3_DefaultChecksumDict_obj_free_instance = self;
                return;
            }
            CPy_TRASHCAN_BEGIN(self, default_____missing___3_DefaultChecksumDict_obj_dealloc)
            default_____missing___3_DefaultChecksumDict_obj_clear(self);
            Py_TYPE(self)->tp_free((PyObject *)self);
            CPy_TRASHCAN_END(self)
            done: ;
        }
        
        PyObject *CPyDef_default_____mypyc___3__missing___3_DefaultChecksumDict_obj_setup(PyObject *cpy_r_type);
        PyObject *CPyDef_default_____missing___3_DefaultChecksumDict_obj(void);
        
        static PyObject *
        default_____missing___3_DefaultChecksumDict_obj_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
        {
            if (type != CPyType_default_____missing___3_DefaultChecksumDict_obj) {
                PyErr_SetString(PyExc_TypeError, "interpreted classes cannot inherit from compiled");
                return NULL;
            }
            PyObject *self = CPyDef_default_____mypyc___3__missing___3_DefaultChecksumDict_obj_setup((PyObject*)type);
            if (self == NULL)
                return NULL;
            return self;
        }
        
        static CPyVTableItem default_____missing___3_DefaultChecksumDict_obj_vtable[2];
        static bool
        CPyDef_default_____missing___3_DefaultChecksumDict_obj_trait_vtable_setup(void)
        {
            CPyVTableItem default_____missing___3_DefaultChecksumDict_obj_vtable_scratch[] = {
                (CPyVTableItem)CPyDef_default_____missing___3_DefaultChecksumDict_obj_____call__,
                (CPyVTableItem)CPyDef_default_____missing___3_DefaultChecksumDict_obj_____get__,
            };
            memcpy(default_____missing___3_DefaultChecksumDict_obj_vtable, default_____missing___3_DefaultChecksumDict_obj_vtable_scratch, sizeof(default_____missing___3_DefaultChecksumDict_obj_vtable));
            return 1;
        }
        
        static bool
        CPyDef_default_____missing___3_DefaultChecksumDict_obj_coroutine_setup(PyObject *type)
        {
            return 1;
        }
        
        static PyMethodDef default_____missing___3_DefaultChecksumDict_obj_methods[] = {
            {"__internal_mypyc_setup", (PyCFunction)CPyDef_default_____mypyc___3__missing___3_DefaultChecksumDict_obj_setup, METH_O, NULL},
            {"__call__",
             (PyCFunction)CPyPy_default_____missing___3_DefaultChecksumDict_obj_____call__,
             METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__call__($self, key)\n--\n\n")},
            {"__get__",
             (PyCFunction)CPyPy_default_____missing___3_DefaultChecksumDict_obj_____get__,
             METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__get__($instance, owner)\n--\n\n")},
            {"__setstate__", (PyCFunction)CPyPickle_SetState, METH_O, NULL},
            {"__getstate__", (PyCFunction)CPyPickle_GetState, METH_NOARGS, NULL},
            {NULL}  /* Sentinel */
        };
        
        static PyTypeObject CPyType_default_____missing___3_DefaultChecksumDict_obj_template_ = {
            PyVarObject_HEAD_INIT(NULL, 0)
            .tp_name = "__missing___DefaultChecksumDict_obj",
            .tp_new = default_____missing___3_DefaultChecksumDict_obj_new,
            .tp_dealloc = (destructor)default_____missing___3_DefaultChecksumDict_obj_dealloc,
            .tp_traverse = (traverseproc)default_____missing___3_DefaultChecksumDict_obj_traverse,
            .tp_clear = (inquiry)default_____missing___3_DefaultChecksumDict_obj_clear,
            .tp_methods = default_____missing___3_DefaultChecksumDict_obj_methods,
            .tp_call = PyVectorcall_Call,
            .tp_descr_get = CPyDunder___get__default_____missing___3_DefaultChecksumDict_obj,
            .tp_basicsize = sizeof(checksum_dict___default_____missing___3_DefaultChecksumDict_objObject),
            .tp_vectorcall_offset = offsetof(checksum_dict___default_____missing___3_DefaultChecksumDict_objObject, vectorcall),
            .tp_flags = Py_TPFLAGS_DEFAULT | Py_TPFLAGS_HEAPTYPE | Py_TPFLAGS_BASETYPE | Py_TPFLAGS_HAVE_GC | _Py_TPFLAGS_HAVE_VECTORCALL,
            .tp_doc = PyDoc_STR("__missing___DefaultChecksumDict_obj()\n--\n\n"),
        };
        static PyTypeObject *CPyType_default_____missing___3_DefaultChecksumDict_obj_template = &CPyType_default_____missing___3_DefaultChecksumDict_obj_template_;
        
        PyObject *CPyDef_default_____mypyc___3__missing___3_DefaultChecksumDict_obj_setup(PyObject *cpy_r_type)
        {
            PyTypeObject *type = (PyTypeObject*)cpy_r_type;
            checksum_dict___default_____missing___3_DefaultChecksumDict_objObject *self;
            if (default_____missing___3_DefaultChecksumDict_obj_free_instance != NULL) {
                self = default_____missing___3_DefaultChecksumDict_obj_free_instance;
                default_____missing___3_DefaultChecksumDict_obj_free_instance = NULL;
                Py_SET_REFCNT(self, 1);
                PyObject_GC_Track(self);
                return (PyObject *)self;
            }
            self = (checksum_dict___default_____missing___3_DefaultChecksumDict_objObject *)type->tp_alloc(type, 0);
            if (self == NULL)
                return NULL;
            self->vtable = default_____missing___3_DefaultChecksumDict_obj_vtable;
            self->vectorcall = CPyPy_default_____missing___3_DefaultChecksumDict_obj_____call__;
            return (PyObject *)self;
        }
        
        PyObject *CPyDef_default_____missing___3_DefaultChecksumDict_obj(void)
        {
            PyObject *self = CPyDef_default_____mypyc___3__missing___3_DefaultChecksumDict_obj_setup((PyObject *)CPyType_default_____missing___3_DefaultChecksumDict_obj);
            if (self == NULL)
                return NULL;
            return self;
        }
        
        
        static PyObject *CPyDunder___get__default____getitem_nochecksum_DefaultChecksumDict_obj(PyObject *self, PyObject *instance, PyObject *owner) {
            instance = instance ? instance : Py_None;
            return CPyDef_default____getitem_nochecksum_DefaultChecksumDict_obj_____get__(self, instance, owner);
        }
        static int
        default____getitem_nochecksum_DefaultChecksumDict_obj_traverse(checksum_dict___default____getitem_nochecksum_DefaultChecksumDict_objObject *self, visitproc visit, void *arg)
        {
            int rv = 0;
            return rv;
        }
        
        static int
        default____getitem_nochecksum_DefaultChecksumDict_obj_clear(checksum_dict___default____getitem_nochecksum_DefaultChecksumDict_objObject *self)
        {
            return 0;
        }
        
        static void
        default____getitem_nochecksum_DefaultChecksumDict_obj_dealloc(checksum_dict___default____getitem_nochecksum_DefaultChecksumDict_objObject *self)
        {
            PyObject_GC_UnTrack(self);
            if (default____getitem_nochecksum_DefaultChecksumDict_obj_free_instance == NULL) {
                default____getitem_nochecksum_DefaultChecksumDict_obj_free_instance = self;
                return;
            }
            CPy_TRASHCAN_BEGIN(self, default____getitem_nochecksum_DefaultChecksumDict_obj_dealloc)
            default____getitem_nochecksum_DefaultChecksumDict_obj_clear(self);
            Py_TYPE(self)->tp_free((PyObject *)self);
            CPy_TRASHCAN_END(self)
            done: ;
        }
        
        PyObject *CPyDef_default_____mypyc___3_getitem_nochecksum_DefaultChecksumDict_obj_setup(PyObject *cpy_r_type);
        PyObject *CPyDef_default____getitem_nochecksum_DefaultChecksumDict_obj(void);
        
        static PyObject *
        default____getitem_nochecksum_DefaultChecksumDict_obj_new(PyTypeObject *type, PyObject *args, PyObject *kwds)
        {
            if (type != CPyType_default____getitem_nochecksum_DefaultChecksumDict_obj) {
                PyErr_SetString(PyExc_TypeError, "interpreted classes cannot inherit from compiled");
                return NULL;
            }
            PyObject *self = CPyDef_default_____mypyc___3_getitem_nochecksum_DefaultChecksumDict_obj_setup((PyObject*)type);
            if (self == NULL)
                return NULL;
            return self;
        }
        
        static CPyVTableItem default____getitem_nochecksum_DefaultChecksumDict_obj_vtable[2];
        static bool
        CPyDef_default____getitem_nochecksum_DefaultChecksumDict_obj_trait_vtable_setup(void)
        {
            CPyVTableItem default____getitem_nochecksum_DefaultChecksumDict_obj_vtable_scratch[] = {
                (CPyVTableItem)CPyDef_default____getitem_nochecksum_DefaultChecksumDict_obj_____call__,
                (CPyVTableItem)CPyDef_default____getitem_nochecksum_DefaultChecksumDict_obj_____get__,
            };
            memcpy(default____getitem_nochecksum_DefaultChecksumDict_obj_vtable, default____getitem_nochecksum_DefaultChecksumDict_obj_vtable_scratch, sizeof(default____getitem_nochecksum_DefaultChecksumDict_obj_vtable));
            return 1;
        }
        
        static bool
        CPyDef_default____getitem_nochecksum_DefaultChecksumDict_obj_coroutine_setup(PyObject *type)
        {
            return 1;
        }
        
        static PyMethodDef default____getitem_nochecksum_DefaultChecksumDict_obj_methods[] = {
            {"__internal_mypyc_setup", (PyCFunction)CPyDef_default_____mypyc___3_getitem_nochecksum_DefaultChecksumDict_obj_setup, METH_O, NULL},
            {"__call__",
             (PyCFunction)CPyPy_default____getitem_nochecksum_DefaultChecksumDict_obj_____call__,
             METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__call__($self, key)\n--\n\n")},
            {"__get__",
             (PyCFunction)CPyPy_default____getitem_nochecksum_DefaultChecksumDict_obj_____get__,
             METH_FASTCALL | METH_KEYWORDS, PyDoc_STR("__get__($instance, owner)\n--\n\n")},
            {"__setstate__", (PyCFunction)CPyPickle_SetState, METH_O, NULL},
            {"__getstate__", (PyCFunction)CPyPickle_GetState, METH_NOARGS, NULL},
            {NULL}  /* Sentinel */
        };
        
        static PyTypeObject CPyType_default____getitem_nochecksum_DefaultChecksumDict_obj_template_ = {
            PyVarObject_HEAD_INIT(NULL, 0)
            .tp_name = "_getitem_nochecksum_DefaultChecksumDict_obj",
            .tp_new = default____getitem_nochecksum_DefaultChecksumDict_obj_new,
            .tp_dealloc = (destructor)default____getitem_nochecksum_DefaultChecksumDict_obj_dealloc,
            .tp_traverse = (traverseproc)default____getitem_nochecksum_DefaultChecksumDict_obj_traverse,
            .tp_clear = (inquiry)default____getitem_nochecksum_DefaultChecksumDict_obj_clear,
            .tp_methods = default____getitem_nochecksum_DefaultChecksumDict_obj_methods,
            .tp_call = PyVectorcall_Call,
            .tp_descr_get = CPyDunder___get__default____getitem_nochecksum_DefaultChecksumDict_obj,
            .tp_basicsize = sizeof(checksum_dict___default____getitem_nochecksum_DefaultChecksumDict_objObject),
            .tp_vectorcall_offset = offsetof(checksum_dict___default____getitem_nochecksum_DefaultChecksumDict_objObject, vectorcall),
            .tp_flags = Py_TPFLAGS_DEFAULT | Py_TPFLAGS_HEAPTYPE | Py_TPFLAGS_BASETYPE | Py_TPFLAGS_HAVE_GC | _Py_TPFLAGS_HAVE_VECTORCALL,
            .tp_doc = PyDoc_STR("_getitem_nochecksum_DefaultChecksumDict_obj()\n--\n\n"),
        };
        static PyTypeObject *CPyType_default____getitem_nochecksum_DefaultChecksumDict_obj_template = &CPyType_default____getitem_nochecksum_DefaultChecksumDict_obj_template_;
        
        PyObject *CPyDef_default_____mypyc___3_getitem_nochecksum_DefaultChecksumDict_obj_setup(PyObject *cpy_r_type)
        {
            PyTypeObject *type = (PyTypeObject*)cpy_r_type;
            checksum_dict___default____getitem_nochecksum_DefaultChecksumDict_objObject *self;
            if (default____getitem_nochecksum_DefaultChecksumDict_obj_free_instance != NULL) {
                self = default____getitem_nochecksum_DefaultChecksumDict_obj_free_instance;
                default____getitem_nochecksum_DefaultChecksumDict_obj_free_instance = NULL;
                Py_SET_REFCNT(self, 1);
                PyObject_GC_Track(self);
                return (PyObject *)self;
            }
            self = (checksum_dict___default____getitem_nochecksum_DefaultChecksumDict_objObject *)type->tp_alloc(type, 0);
            if (self == NULL)
                return NULL;
            self->vtable = default____getitem_nochecksum_DefaultChecksumDict_obj_vtable;
            self->vectorcall = CPyPy_default____getitem_nochecksum_DefaultChecksumDict_obj_____call__;
            return (PyObject *)self;
        }
        
        PyObject *CPyDef_default____getitem_nochecksum_DefaultChecksumDict_obj(void)
        {
            PyObject *self = CPyDef_default_____mypyc___3_getitem_nochecksum_DefaultChecksumDict_obj_setup((PyObject *)CPyType_default____getitem_nochecksum_DefaultChecksumDict_obj);
            if (self == NULL)
                return NULL;
            return self;
        }
        
        static PyMethodDef defaultmodule_methods[] = {
            {NULL, NULL, 0, NULL}
        };
        
        int CPyExec_checksum_dict___default(PyObject *module)
        {
            intern_strings();
            PyObject* modname = NULL;
            modname = PyObject_GetAttrString((PyObject *)CPyModule_checksum_dict___default__internal, "__name__");
            CPyStatic_default___globals = PyModule_GetDict(CPyModule_checksum_dict___default__internal);
            if (unlikely(CPyStatic_default___globals == NULL))
                goto fail;
            CPyType_default_____init___3_DefaultChecksumDict_obj = (PyTypeObject *)CPyType_FromTemplate((PyObject *)CPyType_default_____init___3_DefaultChecksumDict_obj_template, NULL, modname);
            if (unlikely(!CPyType_default_____init___3_DefaultChecksumDict_obj))
                goto fail;
            CPyDef_default_____init___3_DefaultChecksumDict_obj_trait_vtable_setup();
            CPyType_default_____missing___3_DefaultChecksumDict_obj = (PyTypeObject *)CPyType_FromTemplate((PyObject *)CPyType_default_____missing___3_DefaultChecksumDict_obj_template, NULL, modname);
            if (unlikely(!CPyType_default_____missing___3_DefaultChecksumDict_obj))
                goto fail;
            CPyDef_default_____missing___3_DefaultChecksumDict_obj_trait_vtable_setup();
            CPyType_default____getitem_nochecksum_DefaultChecksumDict_obj = (PyTypeObject *)CPyType_FromTemplate((PyObject *)CPyType_default____getitem_nochecksum_DefaultChecksumDict_obj_template, NULL, modname);
            if (unlikely(!CPyType_default____getitem_nochecksum_DefaultChecksumDict_obj))
                goto fail;
            CPyDef_default____getitem_nochecksum_DefaultChecksumDict_obj_trait_vtable_setup();
            if (CPyGlobalsInit() < 0)
                goto fail;
            char result = CPyDef_default_____top_level__();
            if (result == 2)
                goto fail;
            Py_DECREF(modname);
            return 0;
            fail:
            Py_CLEAR(CPyModule_checksum_dict___default__internal);
            Py_CLEAR(modname);
            Py_CLEAR(CPyType_default___DefaultChecksumDict);
            Py_CLEAR(CPyType_default_____init___3_DefaultChecksumDict_obj);
            Py_CLEAR(CPyType_default_____missing___3_DefaultChecksumDict_obj);
            Py_CLEAR(CPyType_default____getitem_nochecksum_DefaultChecksumDict_obj);
            return -1;
        }
        static struct PyModuleDef defaultmodule = {
            PyModuleDef_HEAD_INIT,
            "checksum_dict.default",
            NULL, /* docstring */
            0,       /* size of per-interpreter state of the module */
            defaultmodule_methods,
            NULL,
        };
        
        PyObject *CPyInitOnly_checksum_dict___default(void)
        {
            if (CPyModule_checksum_dict___default__internal) {
                Py_INCREF(CPyModule_checksum_dict___default__internal);
                return CPyModule_checksum_dict___default__internal;
            }
            CPyModule_checksum_dict___default__internal = PyModule_Create(&defaultmodule);
            return CPyModule_checksum_dict___default__internal;
        }
        
        PyObject *CPyInit_checksum_dict___default(void)
        {
            PyObject* modname = NULL;
            if (CPyModule_checksum_dict___default__internal) {
                Py_INCREF(CPyModule_checksum_dict___default__internal);
                return CPyModule_checksum_dict___default__internal;
            }
            CPyModule_checksum_dict___default__internal = PyModule_Create(&defaultmodule);
            if (unlikely(CPyModule_checksum_dict___default__internal == NULL))
                goto fail;
            modname = PyUnicode_FromString("checksum_dict.default");
            if (modname == NULL) CPyError_OutOfMemory();
            int rv = 0;
            PyObject *mod_dict = PyImport_GetModuleDict();
            PyObject *shared_lib = NULL;
            rv = PyDict_GetItemStringRef(mod_dict, "checksum_dict__mypyc", &shared_lib);
            if (rv < 0) goto fail;
            PyObject *shared_lib_file = PyObject_GetAttrString(shared_lib, "__file__");
            if (shared_lib_file == NULL) goto fail;
            PyObject *ext_suffix = PyUnicode_FromString(".cpython-313-x86_64-linux-gnu.so");
            if (ext_suffix == NULL) CPyError_OutOfMemory();
            Py_ssize_t is_pkg = 0;
            rv = CPyImport_SetDunderAttrs(CPyModule_checksum_dict___default__internal, modname, shared_lib_file, ext_suffix, is_pkg);
            Py_DECREF(ext_suffix);
            Py_DECREF(shared_lib_file);
            if (rv < 0) goto fail;
            if (PyObject_SetItem(PyImport_GetModuleDict(), modname, CPyModule_checksum_dict___default__internal) < 0)
                goto fail;
            Py_CLEAR(modname);
            if (CPyExec_checksum_dict___default(CPyModule_checksum_dict___default__internal) != 0)
                goto fail;
            return CPyModule_checksum_dict___default__internal;
            fail:
            {
                    PyObject *exc_type, *exc_val, *exc_tb;
                    PyErr_Fetch(&exc_type, &exc_val, &exc_tb);
                    if (modname == NULL) {
                            modname = PyUnicode_FromString("checksum_dict.default");
                            if (modname == NULL) CPyError_OutOfMemory();
                        }
                        PyObject_DelItem(PyImport_GetModuleDict(), modname);
                        PyErr_Clear();
                        Py_DECREF(modname);
                        Py_CLEAR(CPyModule_checksum_dict___default__internal);
                        PyErr_Restore(exc_type, exc_val, exc_tb);
                }
                return NULL;
            }
            
PyObject *CPyDef_default_____init___3_DefaultChecksumDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner) {
    PyObject *cpy_r_r0;
    char cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    cpy_r_r0 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r1 = cpy_r_instance == cpy_r_r0;
    if (!cpy_r_r1) goto CPyL2;
    CPy_INCREF(cpy_r___mypyc_self__);
    return cpy_r___mypyc_self__;
CPyL2: ;
    cpy_r_r2 = PyMethod_New(cpy_r___mypyc_self__, cpy_r_instance);
    if (cpy_r_r2 == NULL) goto CPyL4;
    return cpy_r_r2;
CPyL4: ;
    cpy_r_r3 = NULL;
    return cpy_r_r3;
}
            
            PyObject *CPyPy_default_____init___3_DefaultChecksumDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
                PyObject *obj___mypyc_self__ = self;
                static const char * const kwlist[] = {"instance", "owner", 0};
                static CPyArg_Parser parser = {"OO:__get__", kwlist, 0};
                PyObject *obj_instance;
                PyObject *obj_owner;
                if (!CPyArg_ParseStackAndKeywordsSimple(args, nargs, kwnames, &parser, &obj_instance, &obj_owner)) {
                    return NULL;
                }
                PyObject *arg___mypyc_self__ = obj___mypyc_self__;
                PyObject *arg_instance = obj_instance;
                PyObject *arg_owner = obj_owner;
                PyObject *retval = CPyDef_default_____init___3_DefaultChecksumDict_obj_____get__(arg___mypyc_self__, arg_instance, arg_owner);
                return retval;
fail: ;
                CPy_AddTraceback("checksum_dict/default.py", "__get__", -1, CPyStatic_default___globals);
                return NULL;
            }
            
char CPyDef_default_____init___3_DefaultChecksumDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self, PyObject *cpy_r_default, PyObject *cpy_r_seed) {
    PyObject *cpy_r_r0;
    PyObject *cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    PyObject *cpy_r_r4;
    PyObject **cpy_r_r6;
    PyObject *cpy_r_r7;
    char cpy_r_r8;
    PyObject *cpy_r_r9;
    CPyTagged cpy_r_r10;
    int64_t cpy_r_r11;
    PyObject *cpy_r_r12;
    tuple_T4CIOO cpy_r_r13;
    CPyTagged cpy_r_r14;
    char cpy_r_r15;
    PyObject *cpy_r_r16;
    PyObject *cpy_r_r17;
    PyObject *cpy_r_key;
    PyObject *cpy_r_value;
    int32_t cpy_r_r18;
    char cpy_r_r19;
    char cpy_r_r20;
    char cpy_r_r21;
    PyObject *cpy_r_r22;
    PyObject *cpy_r_r23;
    PyObject *cpy_r_r24;
    int32_t cpy_r_r25;
    char cpy_r_r26;
    char cpy_r_r27;
    PyObject *cpy_r_r28;
    PyObject *cpy_r_r29;
    tuple_T2OO cpy_r_r30;
    PyObject *cpy_r_r31;
    PyObject *cpy_r_r32;
    int32_t cpy_r_r33;
    char cpy_r_r34;
    char cpy_r_r35;
    char cpy_r_r36;
    if (cpy_r_seed != NULL) goto CPyL21;
    cpy_r_r0 = Py_None;
    cpy_r_seed = cpy_r_r0;
CPyL2: ;
    cpy_r_r1 = CPyStatic_default___globals;
    cpy_r_r2 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'defaultdict' */
    cpy_r_r3 = CPyDict_GetItem(cpy_r_r1, cpy_r_r2);
    if (unlikely(cpy_r_r3 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL22;
    }
    cpy_r_r4 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__init__' */
    PyObject *cpy_r_r5[3] = {cpy_r_r3, cpy_r_self, cpy_r_default};
    cpy_r_r6 = (PyObject **)&cpy_r_r5;
    cpy_r_r7 = PyObject_VectorcallMethod(cpy_r_r4, cpy_r_r6, 9223372036854775811ULL, 0);
    if (unlikely(cpy_r_r7 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL23;
    } else
        goto CPyL24;
CPyL4: ;
    CPy_DECREF(cpy_r_r3);
    cpy_r_r8 = PyDict_Check(cpy_r_seed);
    if (!cpy_r_r8) goto CPyL11;
    if (likely(PyDict_Check(cpy_r_seed)))
        cpy_r_r9 = cpy_r_seed;
    else {
        CPy_TypeErrorTraceback("checksum_dict/default.py", "__init__", 50, CPyStatic_default___globals, "dict", cpy_r_seed);
        goto CPyL20;
    }
    cpy_r_r10 = 0;
    cpy_r_r11 = PyDict_Size(cpy_r_r9);
    cpy_r_r12 = CPyDict_GetItemsIter(cpy_r_r9);
    if (unlikely(cpy_r_r12 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL25;
    }
CPyL7: ;
    cpy_r_r13 = CPyDict_NextItem(cpy_r_r12, cpy_r_r10);
    cpy_r_r14 = cpy_r_r13.f1;
    cpy_r_r10 = cpy_r_r14;
    cpy_r_r15 = cpy_r_r13.f0;
    if (!cpy_r_r15) goto CPyL26;
    cpy_r_r16 = cpy_r_r13.f2;
    CPy_INCREF(cpy_r_r16);
    cpy_r_r17 = cpy_r_r13.f3;
    CPy_INCREF(cpy_r_r17);
    CPy_DECREF(cpy_r_r13.f2);
    CPy_DECREF(cpy_r_r13.f3);
    cpy_r_key = cpy_r_r16;
    cpy_r_value = cpy_r_r17;
    cpy_r_r18 = CPyDict_SetItem(cpy_r_self, cpy_r_key, cpy_r_value);
    CPy_DECREF(cpy_r_key);
    CPy_DECREF(cpy_r_value);
    cpy_r_r19 = cpy_r_r18 >= 0;
    if (unlikely(!cpy_r_r19)) {
        CPy_AddTraceback("checksum_dict/default.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL27;
    }
    cpy_r_r20 = CPyDict_CheckSize(cpy_r_r9, cpy_r_r11);
    if (unlikely(!cpy_r_r20)) {
        CPy_AddTraceback("checksum_dict/default.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL27;
    } else
        goto CPyL7;
CPyL10: ;
    cpy_r_r21 = CPy_NoErrOccurred();
    if (unlikely(!cpy_r_r21)) {
        CPy_AddTraceback("checksum_dict/default.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL20;
    } else
        goto CPyL19;
CPyL11: ;
    cpy_r_r22 = CPyStatic_default___globals;
    cpy_r_r23 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'Iterable' */
    cpy_r_r24 = CPyDict_GetItem(cpy_r_r22, cpy_r_r23);
    if (unlikely(cpy_r_r24 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL22;
    }
    cpy_r_r25 = PyObject_IsInstance(cpy_r_seed, cpy_r_r24);
    CPy_DECREF(cpy_r_r24);
    cpy_r_r26 = cpy_r_r25 >= 0;
    if (unlikely(!cpy_r_r26)) {
        CPy_AddTraceback("checksum_dict/default.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL22;
    }
    cpy_r_r27 = cpy_r_r25;
    if (!cpy_r_r27) goto CPyL28;
    cpy_r_r28 = PyObject_GetIter(cpy_r_seed);
    CPy_DECREF(cpy_r_seed);
    if (unlikely(cpy_r_r28 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL20;
    }
CPyL15: ;
    cpy_r_r29 = PyIter_Next(cpy_r_r28);
    if (cpy_r_r29 == NULL) goto CPyL29;
    PyObject *__tmp28;
    if (unlikely(!(PyTuple_Check(cpy_r_r29) && PyTuple_GET_SIZE(cpy_r_r29) == 2))) {
        __tmp28 = NULL;
        goto __LL29;
    }
    if (PyUnicode_Check(PyTuple_GET_ITEM(cpy_r_r29, 0)))
        __tmp28 = PyTuple_GET_ITEM(cpy_r_r29, 0);
    else {
        __tmp28 = NULL;
    }
    if (__tmp28 != NULL) goto __LL30;
    if (PyBytes_Check(PyTuple_GET_ITEM(cpy_r_r29, 0)))
        __tmp28 = PyTuple_GET_ITEM(cpy_r_r29, 0);
    else {
        __tmp28 = NULL;
    }
    if (__tmp28 != NULL) goto __LL30;
    __tmp28 = PyTuple_GET_ITEM(cpy_r_r29, 0);
    if (__tmp28 != NULL) goto __LL30;
    __tmp28 = NULL;
__LL30: ;
    if (__tmp28 == NULL) goto __LL29;
    __tmp28 = PyTuple_GET_ITEM(cpy_r_r29, 1);
    if (__tmp28 == NULL) goto __LL29;
    __tmp28 = cpy_r_r29;
__LL29: ;
    if (unlikely(__tmp28 == NULL)) {
        CPy_TypeError("tuple[union[str, bytes, object], object]", cpy_r_r29); cpy_r_r30 = (tuple_T2OO) { NULL, NULL };
    } else {
        PyObject *__tmp31 = PyTuple_GET_ITEM(cpy_r_r29, 0);
        CPy_INCREF(__tmp31);
        PyObject *__tmp32;
        if (PyUnicode_Check(__tmp31))
            __tmp32 = __tmp31;
        else {
            __tmp32 = NULL;
        }
        if (__tmp32 != NULL) goto __LL33;
        if (PyBytes_Check(__tmp31))
            __tmp32 = __tmp31;
        else {
            __tmp32 = NULL;
        }
        if (__tmp32 != NULL) goto __LL33;
        __tmp32 = __tmp31;
        if (__tmp32 != NULL) goto __LL33;
        CPy_TypeError("union[str, bytes, object]", __tmp31); 
        __tmp32 = NULL;
__LL33: ;
        cpy_r_r30.f0 = __tmp32;
        PyObject *__tmp34 = PyTuple_GET_ITEM(cpy_r_r29, 1);
        CPy_INCREF(__tmp34);
        PyObject *__tmp35;
        __tmp35 = __tmp34;
        cpy_r_r30.f1 = __tmp35;
    }
    CPy_DECREF(cpy_r_r29);
    if (unlikely(cpy_r_r30.f0 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL30;
    }
    cpy_r_r31 = cpy_r_r30.f0;
    CPy_INCREF(cpy_r_r31);
    cpy_r_key = cpy_r_r31;
    cpy_r_r32 = cpy_r_r30.f1;
    CPy_INCREF(cpy_r_r32);
    CPy_DECREF(cpy_r_r30.f0);
    CPy_DECREF(cpy_r_r30.f1);
    cpy_r_value = cpy_r_r32;
    cpy_r_r33 = CPyDict_SetItem(cpy_r_self, cpy_r_key, cpy_r_value);
    CPy_DECREF(cpy_r_key);
    CPy_DECREF(cpy_r_value);
    cpy_r_r34 = cpy_r_r33 >= 0;
    if (unlikely(!cpy_r_r34)) {
        CPy_AddTraceback("checksum_dict/default.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL30;
    } else
        goto CPyL15;
CPyL18: ;
    cpy_r_r35 = CPy_NoErrOccurred();
    if (unlikely(!cpy_r_r35)) {
        CPy_AddTraceback("checksum_dict/default.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL20;
    }
CPyL19: ;
    return 1;
CPyL20: ;
    cpy_r_r36 = 2;
    return cpy_r_r36;
CPyL21: ;
    CPy_INCREF(cpy_r_seed);
    goto CPyL2;
CPyL22: ;
    CPy_DecRef(cpy_r_seed);
    goto CPyL20;
CPyL23: ;
    CPy_DecRef(cpy_r_seed);
    CPy_DecRef(cpy_r_r3);
    goto CPyL20;
CPyL24: ;
    CPy_DECREF(cpy_r_r7);
    goto CPyL4;
CPyL25: ;
    CPy_DecRef(cpy_r_r9);
    goto CPyL20;
CPyL26: ;
    CPy_DECREF(cpy_r_r9);
    CPy_DECREF(cpy_r_r12);
    CPy_DECREF(cpy_r_r13.f2);
    CPy_DECREF(cpy_r_r13.f3);
    goto CPyL10;
CPyL27: ;
    CPy_DecRef(cpy_r_r9);
    CPy_DecRef(cpy_r_r12);
    goto CPyL20;
CPyL28: ;
    CPy_DECREF(cpy_r_seed);
    goto CPyL19;
CPyL29: ;
    CPy_DECREF(cpy_r_r28);
    goto CPyL18;
CPyL30: ;
    CPy_DecRef(cpy_r_r28);
    goto CPyL20;
}
            
            PyObject *CPyPy_default_____init___3_DefaultChecksumDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
                PyObject *obj___mypyc_self__ = self;
                static const char * const kwlist[] = {"self", "default", "seed", 0};
                static CPyArg_Parser parser = {"OO|O:__call__", kwlist, 0};
                PyObject *obj_self;
                PyObject *obj_default;
                PyObject *obj_seed = NULL;
                if (!CPyArg_ParseStackAndKeywordsSimple(args, PyVectorcall_NARGS(nargs), kwnames, &parser, &obj_self, &obj_default, &obj_seed)) {
                    return NULL;
                }
                PyObject *arg___mypyc_self__ = obj___mypyc_self__;
                PyObject *arg_self;
                if (likely(PyDict_Check(obj_self)))
                    arg_self = obj_self;
                else {
                    CPy_TypeError("dict", obj_self); 
                    goto fail;
                }
                PyObject *arg_default = obj_default;
                PyObject *arg_seed;
                if (obj_seed == NULL) {
                    arg_seed = NULL;
                    goto __LL36;
                }
                if (PyDict_Check(obj_seed))
                    arg_seed = obj_seed;
                else {
                    arg_seed = NULL;
                }
                if (arg_seed != NULL) goto __LL36;
                arg_seed = obj_seed;
                if (arg_seed != NULL) goto __LL36;
                if (obj_seed == Py_None)
                    arg_seed = obj_seed;
                else {
                    arg_seed = NULL;
                }
                if (arg_seed != NULL) goto __LL36;
                CPy_TypeError("union[dict, object, None]", obj_seed); 
                goto fail;
__LL36: ;
                char retval = CPyDef_default_____init___3_DefaultChecksumDict_obj_____call__(arg___mypyc_self__, arg_self, arg_default, arg_seed);
                if (retval == 2) {
                    return NULL;
                }
                PyObject *retbox = Py_None;
                CPy_INCREF(retbox);
                return retbox;
fail: ;
                CPy_AddTraceback("checksum_dict/default.py", "__init__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
                return NULL;
            }
            
PyObject *CPyDef_default_____missing___3_DefaultChecksumDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner) {
    PyObject *cpy_r_r0;
    char cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    cpy_r_r0 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r1 = cpy_r_instance == cpy_r_r0;
    if (!cpy_r_r1) goto CPyL2;
    CPy_INCREF(cpy_r___mypyc_self__);
    return cpy_r___mypyc_self__;
CPyL2: ;
    cpy_r_r2 = PyMethod_New(cpy_r___mypyc_self__, cpy_r_instance);
    if (cpy_r_r2 == NULL) goto CPyL4;
    return cpy_r_r2;
CPyL4: ;
    cpy_r_r3 = NULL;
    return cpy_r_r3;
}
            
            PyObject *CPyPy_default_____missing___3_DefaultChecksumDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
                PyObject *obj___mypyc_self__ = self;
                static const char * const kwlist[] = {"instance", "owner", 0};
                static CPyArg_Parser parser = {"OO:__get__", kwlist, 0};
                PyObject *obj_instance;
                PyObject *obj_owner;
                if (!CPyArg_ParseStackAndKeywordsSimple(args, nargs, kwnames, &parser, &obj_instance, &obj_owner)) {
                    return NULL;
                }
                PyObject *arg___mypyc_self__ = obj___mypyc_self__;
                PyObject *arg_instance = obj_instance;
                PyObject *arg_owner = obj_owner;
                PyObject *retval = CPyDef_default_____missing___3_DefaultChecksumDict_obj_____get__(arg___mypyc_self__, arg_instance, arg_owner);
                return retval;
fail: ;
                CPy_AddTraceback("checksum_dict/default.py", "__get__", -1, CPyStatic_default___globals);
                return NULL;
            }
            
PyObject *CPyDef_default_____missing___3_DefaultChecksumDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self, PyObject *cpy_r_key) {
    PyObject *cpy_r_r0;
    int32_t cpy_r_r1;
    char cpy_r_r2;
    char cpy_r_r3;
    PyObject *cpy_r_r4;
    PyObject *cpy_r_r5;
    PyObject **cpy_r_r7;
    PyObject *cpy_r_r8;
    PyObject *cpy_r_r9;
    PyObject *cpy_r_r10;
    PyObject *cpy_r_r11;
    PyObject *cpy_r_r12;
    PyObject **cpy_r_r14;
    PyObject *cpy_r_r15;
    PyObject *cpy_r_r16;
    cpy_r_r0 = CPyDef__utils___attempt_checksum(cpy_r_key);
    if (unlikely(cpy_r_r0 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "__missing__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL8;
    }
    cpy_r_r1 = PyDict_Contains(cpy_r_self, cpy_r_r0);
    cpy_r_r2 = cpy_r_r1 >= 0;
    if (unlikely(!cpy_r_r2)) {
        CPy_AddTraceback("checksum_dict/default.py", "__missing__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL9;
    }
    cpy_r_r3 = cpy_r_r1;
    if (!cpy_r_r3) goto CPyL5;
    cpy_r_r4 = (PyObject *)&PyDict_Type;
    cpy_r_r5 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__getitem__' */
    PyObject *cpy_r_r6[3] = {cpy_r_r4, cpy_r_self, cpy_r_r0};
    cpy_r_r7 = (PyObject **)&cpy_r_r6;
    cpy_r_r8 = PyObject_VectorcallMethod(cpy_r_r5, cpy_r_r7, 9223372036854775811ULL, 0);
    if (unlikely(cpy_r_r8 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "__missing__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL9;
    }
    CPy_DECREF(cpy_r_r0);
    return cpy_r_r8;
CPyL5: ;
    cpy_r_r9 = CPyStatic_default___globals;
    cpy_r_r10 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'defaultdict' */
    cpy_r_r11 = CPyDict_GetItem(cpy_r_r9, cpy_r_r10);
    if (unlikely(cpy_r_r11 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "__missing__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL9;
    }
    cpy_r_r12 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__missing__' */
    PyObject *cpy_r_r13[3] = {cpy_r_r11, cpy_r_self, cpy_r_r0};
    cpy_r_r14 = (PyObject **)&cpy_r_r13;
    cpy_r_r15 = PyObject_VectorcallMethod(cpy_r_r12, cpy_r_r14, 9223372036854775811ULL, 0);
    if (unlikely(cpy_r_r15 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "__missing__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL10;
    }
    CPy_DECREF(cpy_r_r11);
    CPy_DECREF(cpy_r_r0);
    return cpy_r_r15;
CPyL8: ;
    cpy_r_r16 = NULL;
    return cpy_r_r16;
CPyL9: ;
    CPy_DecRef(cpy_r_r0);
    goto CPyL8;
CPyL10: ;
    CPy_DecRef(cpy_r_r0);
    CPy_DecRef(cpy_r_r11);
    goto CPyL8;
}
            
            PyObject *CPyPy_default_____missing___3_DefaultChecksumDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
                PyObject *obj___mypyc_self__ = self;
                static const char * const kwlist[] = {"self", "key", 0};
                static CPyArg_Parser parser = {"OO:__call__", kwlist, 0};
                PyObject *obj_self;
                PyObject *obj_key;
                if (!CPyArg_ParseStackAndKeywordsSimple(args, PyVectorcall_NARGS(nargs), kwnames, &parser, &obj_self, &obj_key)) {
                    return NULL;
                }
                PyObject *arg___mypyc_self__ = obj___mypyc_self__;
                PyObject *arg_self;
                if (likely(PyDict_Check(obj_self)))
                    arg_self = obj_self;
                else {
                    CPy_TypeError("dict", obj_self); 
                    goto fail;
                }
                PyObject *arg_key;
                if (PyUnicode_Check(obj_key))
                    arg_key = obj_key;
                else {
                    arg_key = NULL;
                }
                if (arg_key != NULL) goto __LL37;
                if (PyBytes_Check(obj_key))
                    arg_key = obj_key;
                else {
                    arg_key = NULL;
                }
                if (arg_key != NULL) goto __LL37;
                arg_key = obj_key;
                if (arg_key != NULL) goto __LL37;
                CPy_TypeError("union[str, bytes, object]", obj_key); 
                goto fail;
__LL37: ;
                PyObject *retval = CPyDef_default_____missing___3_DefaultChecksumDict_obj_____call__(arg___mypyc_self__, arg_self, arg_key);
                return retval;
fail: ;
                CPy_AddTraceback("checksum_dict/default.py", "__missing__", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
                return NULL;
            }
            
PyObject *CPyDef_default____getitem_nochecksum_DefaultChecksumDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner) {
    PyObject *cpy_r_r0;
    char cpy_r_r1;
    PyObject *cpy_r_r2;
    PyObject *cpy_r_r3;
    cpy_r_r0 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r1 = cpy_r_instance == cpy_r_r0;
    if (!cpy_r_r1) goto CPyL2;
    CPy_INCREF(cpy_r___mypyc_self__);
    return cpy_r___mypyc_self__;
CPyL2: ;
    cpy_r_r2 = PyMethod_New(cpy_r___mypyc_self__, cpy_r_instance);
    if (cpy_r_r2 == NULL) goto CPyL4;
    return cpy_r_r2;
CPyL4: ;
    cpy_r_r3 = NULL;
    return cpy_r_r3;
}
            
            PyObject *CPyPy_default____getitem_nochecksum_DefaultChecksumDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
                PyObject *obj___mypyc_self__ = self;
                static const char * const kwlist[] = {"instance", "owner", 0};
                static CPyArg_Parser parser = {"OO:__get__", kwlist, 0};
                PyObject *obj_instance;
                PyObject *obj_owner;
                if (!CPyArg_ParseStackAndKeywordsSimple(args, nargs, kwnames, &parser, &obj_instance, &obj_owner)) {
                    return NULL;
                }
                PyObject *arg___mypyc_self__ = obj___mypyc_self__;
                PyObject *arg_instance = obj_instance;
                PyObject *arg_owner = obj_owner;
                PyObject *retval = CPyDef_default____getitem_nochecksum_DefaultChecksumDict_obj_____get__(arg___mypyc_self__, arg_instance, arg_owner);
                return retval;
fail: ;
                CPy_AddTraceback("checksum_dict/default.py", "__get__", -1, CPyStatic_default___globals);
                return NULL;
            }
            
PyObject *CPyDef_default____getitem_nochecksum_DefaultChecksumDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self, PyObject *cpy_r_key) {
    int32_t cpy_r_r0;
    char cpy_r_r1;
    char cpy_r_r2;
    PyObject *cpy_r_r3;
    PyObject *cpy_r_r4;
    PyObject **cpy_r_r6;
    PyObject *cpy_r_r7;
    PyObject *cpy_r_r8;
    PyObject **cpy_r_r10;
    PyObject *cpy_r_r11;
    PyObject *cpy_r_r12;
    cpy_r_r0 = PyDict_Contains(cpy_r_self, cpy_r_key);
    cpy_r_r1 = cpy_r_r0 >= 0;
    if (unlikely(!cpy_r_r1)) {
        CPy_AddTraceback("checksum_dict/default.py", "_getitem_nochecksum", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL7;
    }
    cpy_r_r2 = cpy_r_r0;
    if (!cpy_r_r2) goto CPyL4;
    cpy_r_r3 = CPyDict_GetItem(cpy_r_self, cpy_r_key);
    if (unlikely(cpy_r_r3 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "_getitem_nochecksum", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL7;
    }
    return cpy_r_r3;
CPyL4: ;
    cpy_r_r4 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'default_factory' */
    PyObject *cpy_r_r5[1] = {cpy_r_self};
    cpy_r_r6 = (PyObject **)&cpy_r_r5;
    cpy_r_r7 = PyObject_VectorcallMethod(cpy_r_r4, cpy_r_r6, 9223372036854775809ULL, 0);
    if (unlikely(cpy_r_r7 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "_getitem_nochecksum", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL7;
    }
    cpy_r_r8 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '_setitem_nochecksum' */
    PyObject *cpy_r_r9[3] = {cpy_r_self, cpy_r_key, cpy_r_r7};
    cpy_r_r10 = (PyObject **)&cpy_r_r9;
    cpy_r_r11 = PyObject_VectorcallMethod(cpy_r_r8, cpy_r_r10, 9223372036854775811ULL, 0);
    if (unlikely(cpy_r_r11 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "_getitem_nochecksum", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL8;
    } else
        goto CPyL9;
CPyL6: ;
    return cpy_r_r7;
CPyL7: ;
    cpy_r_r12 = NULL;
    return cpy_r_r12;
CPyL8: ;
    CPy_DecRef(cpy_r_r7);
    goto CPyL7;
CPyL9: ;
    CPy_DECREF(cpy_r_r11);
    goto CPyL6;
}
            
            PyObject *CPyPy_default____getitem_nochecksum_DefaultChecksumDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames) {
                PyObject *obj___mypyc_self__ = self;
                static const char * const kwlist[] = {"self", "key", 0};
                static CPyArg_Parser parser = {"OO:__call__", kwlist, 0};
                PyObject *obj_self;
                PyObject *obj_key;
                if (!CPyArg_ParseStackAndKeywordsSimple(args, PyVectorcall_NARGS(nargs), kwnames, &parser, &obj_self, &obj_key)) {
                    return NULL;
                }
                PyObject *arg___mypyc_self__ = obj___mypyc_self__;
                PyObject *arg_self;
                if (likely(PyDict_Check(obj_self)))
                    arg_self = obj_self;
                else {
                    CPy_TypeError("dict", obj_self); 
                    goto fail;
                }
                PyObject *arg_key;
                if (likely(PyUnicode_Check(obj_key)))
                    arg_key = obj_key;
                else {
                    CPy_TypeError("str", obj_key); 
                    goto fail;
                }
                PyObject *retval = CPyDef_default____getitem_nochecksum_DefaultChecksumDict_obj_____call__(arg___mypyc_self__, arg_self, arg_key);
                return retval;
fail: ;
                CPy_AddTraceback("checksum_dict/default.py", "_getitem_nochecksum", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
                return NULL;
            }
            
char CPyDef_default_____top_level__(void) {
    PyObject *cpy_r_r0;
    PyObject *cpy_r_r1;
    char cpy_r_r2;
    PyObject *cpy_r_r3;
    PyObject *cpy_r_r4;
    PyObject *cpy_r_r5;
    PyObject *cpy_r_r6;
    PyObject *cpy_r_r7;
    PyObject *cpy_r_r8;
    PyObject *cpy_r_r9;
    PyObject *cpy_r_r10;
    PyObject *cpy_r_r11;
    PyObject *cpy_r_r12;
    PyObject *cpy_r_r13;
    PyObject *cpy_r_r14;
    PyObject *cpy_r_r15;
    PyObject *cpy_r_r16;
    PyObject *cpy_r_r17;
    PyObject *cpy_r_r18;
    PyObject *cpy_r_r19;
    PyObject *cpy_r_r20;
    PyObject *cpy_r_r21;
    PyObject *cpy_r_r22;
    PyObject *cpy_r_r23;
    PyObject *cpy_r_r24;
    PyObject *cpy_r_r25;
    PyObject *cpy_r_r26;
    PyObject *cpy_r_r27;
    PyObject *cpy_r_r28;
    PyObject *cpy_r_r29;
    PyObject *cpy_r_r30;
    char cpy_r_r31;
    void *cpy_r_r32;
    void *cpy_r_r33;
    PyObject **cpy_r_r34;
    PyObject *cpy_r_r35;
    PyObject *cpy_r_r36;
    PyObject *cpy_r_r37;
    PyObject *cpy_r_r38;
    PyObject *cpy_r_r39;
    PyObject *cpy_r_r40;
    PyObject *cpy_r_r41;
    PyObject *cpy_r_r42;
    PyObject *cpy_r_r43;
    PyObject *cpy_r_r44;
    PyObject *cpy_r_r45;
    PyObject *cpy_r_r46;
    PyObject *cpy_r_r47;
    PyObject *cpy_r_r48;
    char cpy_r_r49;
    void *cpy_r_r50;
    void *cpy_r_r51;
    PyObject **cpy_r_r52;
    PyObject *cpy_r_r53;
    PyObject *cpy_r_r54;
    PyObject *cpy_r_r55;
    PyObject *cpy_r_r56;
    PyObject *cpy_r_r57;
    PyObject *cpy_r_r58;
    PyObject *cpy_r_r59;
    PyObject *cpy_r_r60;
    PyObject *cpy_r_r61;
    PyObject *cpy_r_r62;
    PyObject *cpy_r_r63;
    PyObject *cpy_r_r64;
    PyObject *cpy_r_r65;
    PyObject *cpy_r_r66;
    PyObject *cpy_r_r67;
    PyObject *cpy_r_r68;
    PyObject *cpy_r_r69;
    PyObject *cpy_r_r70;
    PyObject *cpy_r_r71;
    PyObject *cpy_r_r72;
    PyObject *cpy_r_r73;
    PyObject *cpy_r_r74;
    char cpy_r_r75;
    PyObject *cpy_r_r76;
    PyObject *cpy_r_r77;
    PyObject *cpy_r_r78;
    PyObject **cpy_r_r80;
    PyObject *cpy_r_r81;
    PyObject *cpy_r_r82;
    PyObject *cpy_r_r83;
    PyObject *cpy_r_r84;
    PyObject *cpy_r_r85;
    PyObject *cpy_r_r86;
    PyObject *cpy_r_r87;
    int32_t cpy_r_r88;
    char cpy_r_r89;
    PyObject *cpy_r_r90;
    PyObject *cpy_r_r91;
    int32_t cpy_r_r92;
    char cpy_r_r93;
    PyObject *cpy_r_r94;
    PyObject *cpy_r_r95;
    int32_t cpy_r_r96;
    char cpy_r_r97;
    PyObject *cpy_r_r98;
    PyObject *cpy_r_r99;
    int32_t cpy_r_r100;
    char cpy_r_r101;
    PyObject *cpy_r_r102;
    PyObject *cpy_r_r103;
    int32_t cpy_r_r104;
    char cpy_r_r105;
    PyObject *cpy_r_r106;
    PyObject *cpy_r_r107;
    int32_t cpy_r_r108;
    char cpy_r_r109;
    PyObject **cpy_r_r111;
    PyObject *cpy_r_r112;
    PyObject *cpy_r_r113;
    PyObject *cpy_r_r114;
    PyObject *cpy_r_r115;
    PyObject *cpy_r_r116;
    PyObject **cpy_r_r118;
    PyObject *cpy_r_r119;
    PyObject *cpy_r_r120;
    PyObject **cpy_r_r122;
    PyObject *cpy_r_r123;
    PyObject *cpy_r_r124;
    PyObject *cpy_r_r125;
    int32_t cpy_r_r126;
    char cpy_r_r127;
    PyObject *cpy_r_r128;
    char cpy_r_r129;
    cpy_r_r0 = CPyModule_builtins;
    cpy_r_r1 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r2 = cpy_r_r0 != cpy_r_r1;
    if (cpy_r_r2) goto CPyL3;
    cpy_r_r3 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'builtins' */
    cpy_r_r4 = PyImport_Import(cpy_r_r3);
    if (unlikely(cpy_r_r4 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    }
    CPyModule_builtins = cpy_r_r4;
    CPy_INCREF(CPyModule_builtins);
    CPy_DECREF(cpy_r_r4);
CPyL3: ;
    cpy_r_r5 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('defaultdict',) */
    cpy_r_r6 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'collections' */
    cpy_r_r7 = CPyStatic_default___globals;
    cpy_r_r8 = CPyImport_ImportFromMany(cpy_r_r6, cpy_r_r5, cpy_r_r5, cpy_r_r7);
    if (unlikely(cpy_r_r8 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    }
    CPyModule_collections = cpy_r_r8;
    CPy_INCREF(CPyModule_collections);
    CPy_DECREF(cpy_r_r8);
    cpy_r_r9 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('Iterable',) */
    cpy_r_r10 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'collections.abc' */
    cpy_r_r11 = CPyStatic_default___globals;
    cpy_r_r12 = CPyImport_ImportFromMany(cpy_r_r10, cpy_r_r9, cpy_r_r9, cpy_r_r11);
    if (unlikely(cpy_r_r12 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    }
    CPyModule_collections___abc = cpy_r_r12;
    CPy_INCREF(CPyModule_collections___abc);
    CPy_DECREF(cpy_r_r12);
    cpy_r_r13 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('Callable', 'DefaultDict', 'Optional') */
    cpy_r_r14 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'typing' */
    cpy_r_r15 = CPyStatic_default___globals;
    cpy_r_r16 = CPyImport_ImportFromMany(cpy_r_r14, cpy_r_r13, cpy_r_r13, cpy_r_r15);
    if (unlikely(cpy_r_r16 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    }
    CPyModule_typing = cpy_r_r16;
    CPy_INCREF(CPyModule_typing);
    CPy_DECREF(cpy_r_r16);
    cpy_r_r17 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('ChecksumAddress',) */
    cpy_r_r18 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'eth_typing' */
    cpy_r_r19 = CPyStatic_default___globals;
    cpy_r_r20 = CPyImport_ImportFromMany(cpy_r_r18, cpy_r_r17, cpy_r_r17, cpy_r_r19);
    if (unlikely(cpy_r_r20 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    }
    CPyModule_eth_typing = cpy_r_r20;
    CPy_INCREF(CPyModule_eth_typing);
    CPy_DECREF(cpy_r_r20);
    cpy_r_r21 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('mypyc_attr',) */
    cpy_r_r22 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'mypy_extensions' */
    cpy_r_r23 = CPyStatic_default___globals;
    cpy_r_r24 = CPyImport_ImportFromMany(cpy_r_r22, cpy_r_r21, cpy_r_r21, cpy_r_r23);
    if (unlikely(cpy_r_r24 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    }
    CPyModule_mypy_extensions = cpy_r_r24;
    CPy_INCREF(CPyModule_mypy_extensions);
    CPy_DECREF(cpy_r_r24);
    cpy_r_r25 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('AnyAddressOrContract',) */
    cpy_r_r26 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'checksum_dict._typing' */
    cpy_r_r27 = CPyStatic_default___globals;
    cpy_r_r28 = CPyImport_ImportFromMany(cpy_r_r26, cpy_r_r25, cpy_r_r25, cpy_r_r27);
    if (unlikely(cpy_r_r28 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    }
    CPyModule_checksum_dict____typing = cpy_r_r28;
    CPy_INCREF(CPyModule_checksum_dict____typing);
    CPy_DECREF(cpy_r_r28);
    cpy_r_r29 = CPyModule_checksum_dict____utils;
    cpy_r_r30 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r31 = cpy_r_r29 != cpy_r_r30;
    if (cpy_r_r31) goto CPyL14;
    cpy_r_r32 = CPyInitOnly_checksum_dict____utils;
    cpy_r_r33 = CPyExec_checksum_dict____utils;
    cpy_r_r34 = (PyObject **)&CPyModule_checksum_dict____utils__internal;
    cpy_r_r35 = PyImport_GetModuleDict();
    cpy_r_r36 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'checksum_dict__mypyc' */
    cpy_r_r37 = CPyDict_GetItem(cpy_r_r35, cpy_r_r36);
    if (unlikely(cpy_r_r37 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    }
    cpy_r_r38 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__file__' */
    cpy_r_r39 = CPyObject_GetAttr(cpy_r_r37, cpy_r_r38);
    CPy_DECREF(cpy_r_r37);
    if (unlikely(cpy_r_r39 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    }
    cpy_r_r40 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '.cpython-313-x86_64-linux-gnu.so' */
    cpy_r_r41 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'checksum_dict._utils' */
    cpy_r_r42 = CPyImport_ImportNative(cpy_r_r41, cpy_r_r32, cpy_r_r33, cpy_r_r34, cpy_r_r39, cpy_r_r40, 0);
    CPy_DECREF(cpy_r_r39);
    if (unlikely(cpy_r_r42 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    }
    CPyModule_checksum_dict____utils = cpy_r_r42;
    CPy_INCREF(CPyModule_checksum_dict____utils);
    CPy_DECREF(cpy_r_r42);
CPyL14: ;
    cpy_r_r43 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('attempt_checksum',) */
    cpy_r_r44 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'checksum_dict._utils' */
    cpy_r_r45 = CPyStatic_default___globals;
    cpy_r_r46 = CPyImport_GetNativeAttrs(cpy_r_r44, cpy_r_r43, cpy_r_r43, cpy_r_r45);
    if (unlikely(cpy_r_r46 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    } else
        goto CPyL49;
CPyL15: ;
    cpy_r_r47 = CPyModule_checksum_dict___base;
    cpy_r_r48 = (PyObject *)&_Py_NoneStruct;
    cpy_r_r49 = cpy_r_r47 != cpy_r_r48;
    if (cpy_r_r49) goto CPyL20;
    cpy_r_r50 = CPyInitOnly_checksum_dict___base;
    cpy_r_r51 = CPyExec_checksum_dict___base;
    cpy_r_r52 = (PyObject **)&CPyModule_checksum_dict___base__internal;
    cpy_r_r53 = PyImport_GetModuleDict();
    cpy_r_r54 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'checksum_dict__mypyc' */
    cpy_r_r55 = CPyDict_GetItem(cpy_r_r53, cpy_r_r54);
    if (unlikely(cpy_r_r55 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    }
    cpy_r_r56 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__file__' */
    cpy_r_r57 = CPyObject_GetAttr(cpy_r_r55, cpy_r_r56);
    CPy_DECREF(cpy_r_r55);
    if (unlikely(cpy_r_r57 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    }
    cpy_r_r58 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '.cpython-313-x86_64-linux-gnu.so' */
    cpy_r_r59 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'checksum_dict.base' */
    cpy_r_r60 = CPyImport_ImportNative(cpy_r_r59, cpy_r_r50, cpy_r_r51, cpy_r_r52, cpy_r_r57, cpy_r_r58, 0);
    CPy_DECREF(cpy_r_r57);
    if (unlikely(cpy_r_r60 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    }
    CPyModule_checksum_dict___base = cpy_r_r60;
    CPy_INCREF(CPyModule_checksum_dict___base);
    CPy_DECREF(cpy_r_r60);
CPyL20: ;
    cpy_r_r61 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('ChecksumAddressDict', 'T', '_SeedT') */
    cpy_r_r62 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'checksum_dict.base' */
    cpy_r_r63 = CPyStatic_default___globals;
    cpy_r_r64 = CPyImport_GetNativeAttrs(cpy_r_r62, cpy_r_r61, cpy_r_r61, cpy_r_r63);
    if (unlikely(cpy_r_r64 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    } else
        goto CPyL50;
CPyL21: ;
    cpy_r_r65 = CPyModule_collections;
    cpy_r_r66 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'defaultdict' */
    cpy_r_r67 = CPyObject_GetAttr(cpy_r_r65, cpy_r_r66);
    if (unlikely(cpy_r_r67 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    }
    cpy_r_r68 = CPyModule_checksum_dict___base;
    cpy_r_r69 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'ChecksumAddressDict' */
    cpy_r_r70 = CPyObject_GetAttr(cpy_r_r68, cpy_r_r69);
    if (unlikely(cpy_r_r70 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL51;
    }
    cpy_r_r71 = PyTuple_Pack(2, cpy_r_r67, cpy_r_r70);
    CPy_DECREF(cpy_r_r67);
    CPy_DECREF(cpy_r_r70);
    if (unlikely(cpy_r_r71 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    }
    cpy_r_r72 = (PyObject *)&PyType_Type;
    cpy_r_r73 = CPy_CalculateMetaclass(cpy_r_r72, cpy_r_r71);
    if (unlikely(cpy_r_r73 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL52;
    }
    cpy_r_r74 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__prepare__' */
    cpy_r_r75 = PyObject_HasAttr(cpy_r_r73, cpy_r_r74);
    if (!cpy_r_r75) goto CPyL30;
    cpy_r_r76 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'DefaultChecksumDict' */
    cpy_r_r77 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__prepare__' */
    cpy_r_r78 = CPyObject_GetAttr(cpy_r_r73, cpy_r_r77);
    if (unlikely(cpy_r_r78 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL52;
    }
    PyObject *cpy_r_r79[2] = {cpy_r_r76, cpy_r_r71};
    cpy_r_r80 = (PyObject **)&cpy_r_r79;
    cpy_r_r81 = PyObject_Vectorcall(cpy_r_r78, cpy_r_r80, 2, 0);
    CPy_DECREF(cpy_r_r78);
    if (unlikely(cpy_r_r81 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL52;
    }
    if (likely(PyDict_Check(cpy_r_r81)))
        cpy_r_r82 = cpy_r_r81;
    else {
        CPy_TypeErrorTraceback("checksum_dict/default.py", "<module>", 14, CPyStatic_default___globals, "dict", cpy_r_r81);
        goto CPyL52;
    }
    cpy_r_r83 = cpy_r_r82;
    goto CPyL32;
CPyL30: ;
    cpy_r_r84 = PyDict_New();
    if (unlikely(cpy_r_r84 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL52;
    }
    cpy_r_r83 = cpy_r_r84;
CPyL32: ;
    cpy_r_r85 = PyDict_New();
    if (unlikely(cpy_r_r85 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL53;
    }
    cpy_r_r86 = CPyDef_default_____init___3_DefaultChecksumDict_obj();
    if (unlikely(cpy_r_r86 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL54;
    }
    cpy_r_r87 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__init__' */
    cpy_r_r88 = CPyDict_SetItem(cpy_r_r83, cpy_r_r87, cpy_r_r86);
    CPy_DECREF_NO_IMM(cpy_r_r86);
    cpy_r_r89 = cpy_r_r88 >= 0;
    if (unlikely(!cpy_r_r89)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL54;
    }
    cpy_r_r90 = CPyDef_default_____missing___3_DefaultChecksumDict_obj();
    if (unlikely(cpy_r_r90 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL54;
    }
    cpy_r_r91 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__missing__' */
    cpy_r_r92 = CPyDict_SetItem(cpy_r_r83, cpy_r_r91, cpy_r_r90);
    CPy_DECREF_NO_IMM(cpy_r_r90);
    cpy_r_r93 = cpy_r_r92 >= 0;
    if (unlikely(!cpy_r_r93)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL54;
    }
    cpy_r_r94 = CPyDef_default____getitem_nochecksum_DefaultChecksumDict_obj();
    if (unlikely(cpy_r_r94 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL54;
    }
    cpy_r_r95 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '_getitem_nochecksum' */
    cpy_r_r96 = CPyDict_SetItem(cpy_r_r83, cpy_r_r95, cpy_r_r94);
    CPy_DECREF_NO_IMM(cpy_r_r94);
    cpy_r_r97 = cpy_r_r96 >= 0;
    if (unlikely(!cpy_r_r97)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL54;
    }
    cpy_r_r98 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'DefaultChecksumDict' */
    cpy_r_r99 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__annotations__' */
    cpy_r_r100 = CPyDict_SetItem(cpy_r_r83, cpy_r_r99, cpy_r_r85);
    CPy_DECREF(cpy_r_r85);
    cpy_r_r101 = cpy_r_r100 >= 0;
    if (unlikely(!cpy_r_r101)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL53;
    }
    cpy_r_r102 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'mypyc filler docstring' */
    cpy_r_r103 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__doc__' */
    cpy_r_r104 = CPyDict_SetItem(cpy_r_r83, cpy_r_r103, cpy_r_r102);
    cpy_r_r105 = cpy_r_r104 >= 0;
    if (unlikely(!cpy_r_r105)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL53;
    }
    cpy_r_r106 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'checksum_dict.default' */
    cpy_r_r107 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* '__module__' */
    cpy_r_r108 = CPyDict_SetItem(cpy_r_r83, cpy_r_r107, cpy_r_r106);
    cpy_r_r109 = cpy_r_r108 >= 0;
    if (unlikely(!cpy_r_r109)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL53;
    }
    PyObject *cpy_r_r110[3] = {cpy_r_r98, cpy_r_r71, cpy_r_r83};
    cpy_r_r111 = (PyObject **)&cpy_r_r110;
    cpy_r_r112 = PyObject_Vectorcall(cpy_r_r73, cpy_r_r111, 3, 0);
    if (unlikely(cpy_r_r112 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL53;
    }
    CPy_DECREF(cpy_r_r83);
    CPy_DECREF(cpy_r_r71);
    cpy_r_r113 = CPyStatic_default___globals;
    cpy_r_r114 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'mypyc_attr' */
    cpy_r_r115 = CPyDict_GetItem(cpy_r_r113, cpy_r_r114);
    if (unlikely(cpy_r_r115 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL55;
    }
    cpy_r_r116 = 0 ? Py_True : Py_False;
    PyObject *cpy_r_r117[1] = {cpy_r_r116};
    cpy_r_r118 = (PyObject **)&cpy_r_r117;
    cpy_r_r119 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* ('native_class',) */
    cpy_r_r120 = PyObject_Vectorcall(cpy_r_r115, cpy_r_r118, 0, cpy_r_r119);
    CPy_DECREF(cpy_r_r115);
    if (unlikely(cpy_r_r120 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL55;
    }
    PyObject *cpy_r_r121[1] = {cpy_r_r112};
    cpy_r_r122 = (PyObject **)&cpy_r_r121;
    cpy_r_r123 = PyObject_Vectorcall(cpy_r_r120, cpy_r_r122, 1, 0);
    CPy_DECREF(cpy_r_r120);
    if (unlikely(cpy_r_r123 == NULL)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL55;
    }
    CPy_DECREF(cpy_r_r112);
    CPyType_default___DefaultChecksumDict = (PyTypeObject *)cpy_r_r123;
    CPy_INCREF(CPyType_default___DefaultChecksumDict);
    cpy_r_r124 = CPyStatic_default___globals;
    cpy_r_r125 = CPyStatics[DIFFCHECK_PLACEHOLDER]; /* 'DefaultChecksumDict' */
    cpy_r_r126 = PyDict_SetItem(cpy_r_r124, cpy_r_r125, cpy_r_r123);
    CPy_DECREF(cpy_r_r123);
    cpy_r_r127 = cpy_r_r126 >= 0;
    if (unlikely(!cpy_r_r127)) {
        CPy_AddTraceback("checksum_dict/default.py", "<module>", DIFFCHECK_PLACEHOLDER, CPyStatic_default___globals);
        goto CPyL48;
    }
    cpy_r_r128 = (PyObject *)CPyType_default___DefaultChecksumDict;
    return 1;
CPyL48: ;
    cpy_r_r129 = 2;
    return cpy_r_r129;
CPyL49: ;
    CPy_DECREF(cpy_r_r46);
    goto CPyL15;
CPyL50: ;
    CPy_DECREF(cpy_r_r64);
    goto CPyL21;
CPyL51: ;
    CPy_DecRef(cpy_r_r67);
    goto CPyL48;
CPyL52: ;
    CPy_DecRef(cpy_r_r71);
    goto CPyL48;
CPyL53: ;
    CPy_DecRef(cpy_r_r71);
    CPy_DecRef(cpy_r_r83);
    goto CPyL48;
CPyL54: ;
    CPy_DecRef(cpy_r_r71);
    CPy_DecRef(cpy_r_r83);
    CPy_DecRef(cpy_r_r85);
    goto CPyL48;
CPyL55: ;
    CPy_DecRef(cpy_r_r112);
    goto CPyL48;
}
            
            int CPyGlobalsInit(void)
            {
                static int is_initialized = 0;
                if (is_initialized) return 0;
                
                CPy_Init();
                CPyModule_checksum_dict____utils = Py_None;
                CPyModule_builtins = Py_None;
                CPyModule_typing = Py_None;
                CPyModule_cchecksum = Py_None;
                CPyModule_eth_typing = Py_None;
                CPyModule_checksum_dict____typing = Py_None;
                CPyModule_checksum_dict___base = Py_None;
                CPyModule_builtins = Py_None;
                CPyModule_collections___abc = Py_None;
                CPyModule_typing = Py_None;
                CPyModule_eth_typing = Py_None;
                CPyModule_mypy_extensions = Py_None;
                CPyModule_checksum_dict = Py_None;
                CPyModule_checksum_dict____typing = Py_None;
                CPyModule_checksum_dict____utils = Py_None;
                CPyModule_checksum_dict___default = Py_None;
                CPyModule_builtins = Py_None;
                CPyModule_collections = Py_None;
                CPyModule_collections___abc = Py_None;
                CPyModule_typing = Py_None;
                CPyModule_eth_typing = Py_None;
                CPyModule_mypy_extensions = Py_None;
                CPyModule_checksum_dict____typing = Py_None;
                CPyModule_checksum_dict____utils = Py_None;
                CPyModule_checksum_dict___base = Py_None;
                if (CPyStatics_Initialize(CPyStatics, CPyLit_Str, CPyLit_Bytes, CPyLit_Int, CPyLit_Float, CPyLit_Complex, CPyLit_Tuple, CPyLit_FrozenSet) < 0) {
                    return -1;
                }
                is_initialized = 1;
                return 0;
            }
            
            PyObject *CPyStatics[DIFFCHECK_PLACEHOLDER];
            const char * const CPyLit_Str[] = {
    "\005\003hex\aaddress\023to_checksum_address\nValueError\001\'",
    "\006\034\' is not a valid ETH address\n__module__\001.\bContract\005ERC20\abrownie",
    "\b\tdank_mids\001y\bbuiltins\003Any\005Final\004cast\006typing\tcchecksum",
    "\005\027checksum_dict/_utils.py\b<module>\017ChecksumAddress\neth_typing\tAddressed",
    "\003\024AnyAddressOrContract\025checksum_dict._typing\030_KNOWN_CHECKSUMMED_TYPES",
    "\a\bIterable\024ChecksumAddressDict(\001)\v__getitem__\bKeyError\004args\nexceptions",
    "\a\v__setitem__\0020x\017collections.abc\bOptional\aTypeVar\005Union\boverload",
    "\004\nmypyc_attr\017mypy_extensions\rchecksum_dict\024checksum_dict__mypyc",
    "\004\b__file__\026.cpython-313-x86_64-linux-gnu.so\024checksum_dict._utils\020attempt_checksum",
    "\a\001T\006_SeedT\004dict\v__prepare__\023ChecksumAddressDict\b__init__\b__repr__",
    "\003\023_getitem_nochecksum\023_setitem_nochecksum\017__annotations__",
    "\004\026mypyc filler docstring\a__doc__\022checksum_dict.base\fnative_class",
    "\005\vdefaultdict\v__missing__\017default_factory\vcollections\bCallable",
    "\003\vDefaultDict\023DefaultChecksumDict\025checksum_dict.default",
    "",
};
            const char * const CPyLit_Bytes[] = {
    "",
};
            const char * const CPyLit_Int[] = {
    "",
};
            const double CPyLit_Float[] = {0};
            const double CPyLit_Complex[] = {0};
            const int CPyLit_Tuple[] = {
    15, 3, 17, 18, 19, 3, 21, 21, 21, 1, 75, 1, 24, 2, 26, 27, 1, 30, 4,
    40, 41, 42, 43, 1, 44, 1, 36, 1, 27, 1, 51, 1, 65, 1, 66, 3, 70, 71,
    40, 3, 56, 52, 53
};
            const int CPyLit_FrozenSet[] = {2, 2, 11, 12, 3, 13, 14, 15};
            CPyModule *CPyModule_checksum_dict____utils__internal = NULL;
            CPyModule *CPyModule_checksum_dict____utils;
            PyObject *CPyStatic__utils___globals;
            CPyModule *CPyModule_builtins;
            CPyModule *CPyModule_typing;
            CPyModule *CPyModule_cchecksum;
            CPyModule *CPyModule_eth_typing;
            CPyModule *CPyModule_checksum_dict____typing;
            int CPyExec_checksum_dict____utils(PyObject *module);
            PyObject *CPyInit_checksum_dict____utils(void);
            PyObject *CPyInitOnly_checksum_dict____utils(void);
            CPyModule *CPyModule_checksum_dict___base__internal = NULL;
            CPyModule *CPyModule_checksum_dict___base;
            PyObject *CPyStatic_base___globals;
            CPyModule *CPyModule_collections___abc;
            CPyModule *CPyModule_mypy_extensions;
            CPyModule *CPyModule_checksum_dict;
            int CPyExec_checksum_dict___base(PyObject *module);
            PyObject *CPyInit_checksum_dict___base(void);
            PyObject *CPyInitOnly_checksum_dict___base(void);
            CPyModule *CPyModule_checksum_dict___default__internal = NULL;
            CPyModule *CPyModule_checksum_dict___default;
            PyObject *CPyStatic_default___globals;
            CPyModule *CPyModule_collections;
            int CPyExec_checksum_dict___default(PyObject *module);
            PyObject *CPyInit_checksum_dict___default(void);
            PyObject *CPyInitOnly_checksum_dict___default(void);
            PyObject *CPyStatic__utils____KNOWN_CHECKSUMMED_TYPES = NULL;
            PyObject *CPyDef__utils___attempt_checksum(PyObject *cpy_r_value);
            PyObject *CPyPy__utils___attempt_checksum(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            PyObject *CPyDef__utils___checksum_or_raise(PyObject *cpy_r_string);
            PyObject *CPyPy__utils___checksum_or_raise(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            char CPyDef__utils____type_has_checksum_addr(PyObject *cpy_r_typ);
            PyObject *CPyPy__utils____type_has_checksum_addr(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            char CPyDef__utils_____top_level__(void);
            PyTypeObject *CPyType_base___ChecksumAddressDict;
            PyTypeObject *CPyType_base_____init___3_ChecksumAddressDict_obj;
            PyObject *CPyDef_base_____init___3_ChecksumAddressDict_obj(void);
            CPyThreadLocal checksum_dict___base_____init___3_ChecksumAddressDict_objObject *base_____init___3_ChecksumAddressDict_obj_free_instance;
            PyTypeObject *CPyType_base_____repr___3_ChecksumAddressDict_obj;
            PyObject *CPyDef_base_____repr___3_ChecksumAddressDict_obj(void);
            CPyThreadLocal checksum_dict___base_____repr___3_ChecksumAddressDict_objObject *base_____repr___3_ChecksumAddressDict_obj_free_instance;
            PyTypeObject *CPyType_base_____getitem___3_ChecksumAddressDict_obj;
            PyObject *CPyDef_base_____getitem___3_ChecksumAddressDict_obj(void);
            CPyThreadLocal checksum_dict___base_____getitem___3_ChecksumAddressDict_objObject *base_____getitem___3_ChecksumAddressDict_obj_free_instance;
            PyTypeObject *CPyType_base_____setitem___3_ChecksumAddressDict_obj;
            PyObject *CPyDef_base_____setitem___3_ChecksumAddressDict_obj(void);
            CPyThreadLocal checksum_dict___base_____setitem___3_ChecksumAddressDict_objObject *base_____setitem___3_ChecksumAddressDict_obj_free_instance;
            PyTypeObject *CPyType_base____getitem_nochecksum_ChecksumAddressDict_obj;
            PyObject *CPyDef_base____getitem_nochecksum_ChecksumAddressDict_obj(void);
            CPyThreadLocal checksum_dict___base____getitem_nochecksum_ChecksumAddressDict_objObject *base____getitem_nochecksum_ChecksumAddressDict_obj_free_instance;
            PyTypeObject *CPyType_base____setitem_nochecksum_ChecksumAddressDict_obj;
            PyObject *CPyDef_base____setitem_nochecksum_ChecksumAddressDict_obj(void);
            CPyThreadLocal checksum_dict___base____setitem_nochecksum_ChecksumAddressDict_objObject *base____setitem_nochecksum_ChecksumAddressDict_obj_free_instance;
            PyObject *CPyDef_base_____init___3_ChecksumAddressDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner);
            PyObject *CPyPy_base_____init___3_ChecksumAddressDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            char CPyDef_base_____init___3_ChecksumAddressDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self, PyObject *cpy_r_seed);
            PyObject *CPyPy_base_____init___3_ChecksumAddressDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            PyObject *CPyDef_base_____repr___3_ChecksumAddressDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner);
            PyObject *CPyPy_base_____repr___3_ChecksumAddressDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            PyObject *CPyDef_base_____repr___3_ChecksumAddressDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self);
            PyObject *CPyPy_base_____repr___3_ChecksumAddressDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            PyObject *CPyDef_base_____getitem___3_ChecksumAddressDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner);
            PyObject *CPyPy_base_____getitem___3_ChecksumAddressDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            PyObject *CPyDef_base_____getitem___3_ChecksumAddressDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self, PyObject *cpy_r_key);
            PyObject *CPyPy_base_____getitem___3_ChecksumAddressDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            PyObject *CPyDef_base_____setitem___3_ChecksumAddressDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner);
            PyObject *CPyPy_base_____setitem___3_ChecksumAddressDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            char CPyDef_base_____setitem___3_ChecksumAddressDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self, PyObject *cpy_r_key, PyObject *cpy_r_value);
            PyObject *CPyPy_base_____setitem___3_ChecksumAddressDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            PyObject *CPyDef_base____getitem_nochecksum_ChecksumAddressDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner);
            PyObject *CPyPy_base____getitem_nochecksum_ChecksumAddressDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            PyObject *CPyDef_base____getitem_nochecksum_ChecksumAddressDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self, PyObject *cpy_r_key);
            PyObject *CPyPy_base____getitem_nochecksum_ChecksumAddressDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            PyObject *CPyDef_base____setitem_nochecksum_ChecksumAddressDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner);
            PyObject *CPyPy_base____setitem_nochecksum_ChecksumAddressDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            char CPyDef_base____setitem_nochecksum_ChecksumAddressDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self, PyObject *cpy_r_key, PyObject *cpy_r_value);
            PyObject *CPyPy_base____setitem_nochecksum_ChecksumAddressDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            char CPyDef_base_____top_level__(void);
            PyTypeObject *CPyType_default___DefaultChecksumDict;
            PyTypeObject *CPyType_default_____init___3_DefaultChecksumDict_obj;
            PyObject *CPyDef_default_____init___3_DefaultChecksumDict_obj(void);
            CPyThreadLocal checksum_dict___default_____init___3_DefaultChecksumDict_objObject *default_____init___3_DefaultChecksumDict_obj_free_instance;
            PyTypeObject *CPyType_default_____missing___3_DefaultChecksumDict_obj;
            PyObject *CPyDef_default_____missing___3_DefaultChecksumDict_obj(void);
            CPyThreadLocal checksum_dict___default_____missing___3_DefaultChecksumDict_objObject *default_____missing___3_DefaultChecksumDict_obj_free_instance;
            PyTypeObject *CPyType_default____getitem_nochecksum_DefaultChecksumDict_obj;
            PyObject *CPyDef_default____getitem_nochecksum_DefaultChecksumDict_obj(void);
            CPyThreadLocal checksum_dict___default____getitem_nochecksum_DefaultChecksumDict_objObject *default____getitem_nochecksum_DefaultChecksumDict_obj_free_instance;
            PyObject *CPyDef_default_____init___3_DefaultChecksumDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner);
            PyObject *CPyPy_default_____init___3_DefaultChecksumDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            char CPyDef_default_____init___3_DefaultChecksumDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self, PyObject *cpy_r_default, PyObject *cpy_r_seed);
            PyObject *CPyPy_default_____init___3_DefaultChecksumDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            PyObject *CPyDef_default_____missing___3_DefaultChecksumDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner);
            PyObject *CPyPy_default_____missing___3_DefaultChecksumDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            PyObject *CPyDef_default_____missing___3_DefaultChecksumDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self, PyObject *cpy_r_key);
            PyObject *CPyPy_default_____missing___3_DefaultChecksumDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            PyObject *CPyDef_default____getitem_nochecksum_DefaultChecksumDict_obj_____get__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_instance, PyObject *cpy_r_owner);
            PyObject *CPyPy_default____getitem_nochecksum_DefaultChecksumDict_obj_____get__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            PyObject *CPyDef_default____getitem_nochecksum_DefaultChecksumDict_obj_____call__(PyObject *cpy_r___mypyc_self__, PyObject *cpy_r_self, PyObject *cpy_r_key);
            PyObject *CPyPy_default____getitem_nochecksum_DefaultChecksumDict_obj_____call__(PyObject *self, PyObject *const *args, size_t nargs, PyObject *kwnames);
            char CPyDef_default_____top_level__(void);
            
            static int exec_checksum_dict__mypyc(PyObject *module)
            {
                int res;
                PyObject *capsule;
                PyObject *tmp;
                
                extern PyObject *CPyInit_checksum_dict____utils(void);
                capsule = PyCapsule_New((void *)CPyInit_checksum_dict____utils, "checksum_dict__mypyc.init_checksum_dict____utils", NULL);
                if (!capsule) {
                    goto fail;
                }
                res = PyObject_SetAttrString(module, "init_checksum_dict____utils", capsule);
                Py_DECREF(capsule);
                if (res < 0) {
                    goto fail;
                }
                
                extern PyObject *CPyInit_checksum_dict___base(void);
                capsule = PyCapsule_New((void *)CPyInit_checksum_dict___base, "checksum_dict__mypyc.init_checksum_dict___base", NULL);
                if (!capsule) {
                    goto fail;
                }
                res = PyObject_SetAttrString(module, "init_checksum_dict___base", capsule);
                Py_DECREF(capsule);
                if (res < 0) {
                    goto fail;
                }
                
                extern PyObject *CPyInit_checksum_dict___default(void);
                capsule = PyCapsule_New((void *)CPyInit_checksum_dict___default, "checksum_dict__mypyc.init_checksum_dict___default", NULL);
                if (!capsule) {
                    goto fail;
                }
                res = PyObject_SetAttrString(module, "init_checksum_dict___default", capsule);
                Py_DECREF(capsule);
                if (res < 0) {
                    goto fail;
                }
                
                return 0;
                fail:
                return -1;
            }
            static PyModuleDef module_def_checksum_dict__mypyc = {
                PyModuleDef_HEAD_INIT,
                .m_name = "checksum_dict__mypyc",
                .m_doc = NULL,
                .m_size = -1,
                .m_methods = NULL,
            };
            PyMODINIT_FUNC PyInit_checksum_dict__mypyc(void) {
                static PyObject *module = NULL;
                if (module) {
                    Py_INCREF(module);
                    return module;
                }
                module = PyModule_Create(&module_def_checksum_dict__mypyc);
                if (!module) {
                    return NULL;
                }
                if (exec_checksum_dict__mypyc(module) < 0) {
                    Py_DECREF(module);
                    module = NULL;
                    return NULL;
                }
                return module;
            }
