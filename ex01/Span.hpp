/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ufo <ufo@student.42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/23 09:01:25 by ufo               #+#    #+#             */
/*   Updated: 2025/12/04 14:33:43 by ufo              ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef SPAN_HPP
#define SPAN_HPP
#include <vector>
#include <exception>

class Span {
    private:
      unsigned int _limit;
      std::vector<int> _data;


    public:
        Span();
        Span(unsigned int limit);
        Span(const Span& other);
        Span& operator= (const Span& other);
        ~Span();
    
        void addNumber(int num);
        int shortestSpan();
        int longestSpan();

        template <typename It>
        void multiAdd(It begin, It end) {
          for (It it = begin; it != end; ++it) {
            addNumber(*it);
        }
}
};

#endif