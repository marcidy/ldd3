/*
 * @file access_ok_version.h
 * @date 10/13/2019
 *
 */

#include <linux/version.h>

#define access_ok_wrapper(type,arg,cmd) \
	access_ok(arg, cmd)
