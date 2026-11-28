/*
 * RunInterface.hpp
 *
 *  Created on: Apr 3, 2023
 *      Author: Chris (cjchanx)
 */

#ifndef C__IFACE_HPP_
#define C__IFACE_HPP_

#ifdef __cplusplus
extern "C" {
#endif

void run_interface(void);

void cpp_UART8_IRQHandler(void);
void cpp_UART7_IRQHandler(void);

#ifdef __cplusplus
}
#endif

#endif /* C__IFACE_HPP_ */
